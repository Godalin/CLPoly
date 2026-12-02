"""LLDB command: record actual unmodified production helper source-line stops."""
import lldb,json,struct
from pathlib import Path
P=Path(__file__).resolve().parent

def trace(debugger,command,result,internal_dict):
 target=debugger.GetSelectedTarget()
 target.BreakpointCreateByRegex('clpoly::VHC_(insert|extract)<')
 process=target.LaunchSimple(None,None,str(P))
 events=[]
 def glob(name):
  v=target.FindFirstGlobalVariable(name)
  if not v.IsValid():raise RuntimeError('missing global '+name)
  return v
 def read(addr,n):
  err=lldb.SBError();data=process.ReadMemory(addr,n,err)
  if not err.Success():raise RuntimeError(str(err))
  return data
 def snapshot(frame,phase):
  base=glob('trace_nodes').GetLoadAddress()
  def ident(p):
   if p==0:return -1
   if p<base or p>=base+32*32 or (p-base)%32:raise RuntimeError('foreign node pointer '+hex(p))
   return (p-base)//32
  heap=[ident(x) for x in struct.unpack('<'+'Q'*32,read(glob('trace_heap').GetLoadAddress(),32*8))]
  nodes=[]
  raw=read(base,32*32)
  for i in range(32):
   degree,cursor,iterator,nxt=struct.unpack('<qQQQ',raw[i*32:(i+1)*32])
   nodes.append([degree,cursor,iterator,ident(nxt)])
  locals={}
  for name in ('i','j','s','i1'):
   v=frame.FindVariable(name)
   if v.IsValid() and v.GetError().Success():locals[name]=v.GetValueAsUnsigned()
  line=frame.GetLineEntry().GetLine()
  return {'case':glob('trace_case').GetValueAsSigned(),'phase':phase,'line':line,
          'size':glob('trace_size').GetValueAsUnsigned(),'heap':heap,'nodes':nodes,
          'unrelated':glob('trace_unrelated').GetValueAsUnsigned(),'locals':locals}
 calls=0
 while process.GetState()==lldb.eStateStopped:
  thread=process.GetSelectedThread();frame=thread.GetFrameAtIndex(0)
  name=frame.GetFunctionName() or ''
  if 'clpoly::VHC_insert<' not in name and 'clpoly::VHC_extract<' not in name:
   raise RuntimeError('unexpected stop '+name)
  calls+=1
  steps=0
  while 'clpoly::VHC_insert<' in name or 'clpoly::VHC_extract<' in name:
   events.append(snapshot(frame,'source-line'))
   thread.StepOver()
   if process.GetState()!=lldb.eStateStopped:raise RuntimeError('helper lost normal stop')
   frame=thread.GetFrameAtIndex(0);name=frame.GetFunctionName() or ''
   steps+=1
   if steps>500:raise RuntimeError('debugger observation interrupted; not normal return')
  events.append(snapshot(frame,'helper-return'))
  process.Continue()
 if process.GetState()!=lldb.eStateExited or process.GetExitStatus()!=0:
  raise RuntimeError('native process did not finish normally')
 (P/'native-trace.json').write_text(json.dumps(events,indent=2)+'\n')
 print('OBSERVED production helper calls',calls,'source stops',len(events),'native exit',process.GetExitStatus())
 result.AppendMessage('native-trace.json written')

def __lldb_init_module(debugger,internal_dict):
 debugger.HandleCommand('command script add -f lldb_trace.trace vhctrace')

// S2a platform/unsigned-update observation only; no division execution model.
#include <clpoly/polynomial_factorize_zp.hh>
#include <iostream>
#include <limits>
int main() {
    using namespace clpoly;
    using T = std::pair<umonomial,Zp>;
    using N = VHC<umonomial,std::size_t,std::vector<T>::const_iterator>;
    std::cout << "size_t_bits=" << std::numeric_limits<std::size_t>::digits
      << " int64_bits=" << sizeof(int64_t)*8
      << " pointer_bytes=" << sizeof(N*)
      << " term_bytes=" << sizeof(T) << " node_bytes=" << sizeof(N) << '\n';
    std::vector<T> v;
    std::cout << "vector_term_max_size=" << v.max_size() << '\n';
    std::size_t j=0;
    std::cout << "unused_final_parent=" << ((j-1)>>1) << '\n';
    std::size_t heap_size=1;
    const std::size_t s=--heap_size;
    std::size_t i=0, child=1;
    std::cout << "extract_last_s=" << s << " sift_guard=" << (child<s)
      << " final_slot=" << i << " active_heap=" << heap_size << '\n';
}

#!/usr/bin/env python3
"""Render the four-page CAV methodology brief from its HTML source."""

import argparse
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory

import fitz
from fontTools import subset
from fontTools.ttLib import TTFont
from lxml import html


SOURCE = Path(__file__).with_name("methodology-brief.html")
DEFAULT_OUTPUT = SOURCE.parents[3] / "output/pdf/clpoly-cav-methodology-brief.pdf"
FONTS = [
    ("regular-basic.otf", "Noto Sans CJK SC", "Regular"),
    ("bold-basic.otf", "Noto Sans CJK SC", "Bold"),
    ("title-basic.otf", "Noto Serif CJK SC", "Bold"),
]
PAGE_WIDTH, PAGE_HEIGHT = 595.276, 841.89
paper = fitz.Rect(0, 0, PAGE_WIDTH, PAGE_HEIGHT)
frame = fitz.Rect(53.9, 65, PAGE_WIDTH - 53.9, PAGE_HEIGHT - 57)


def find_font(family, style):
    result = subprocess.check_output(
        ["fc-match", "-f", "%{file}\t%{index}\t%{family}", f"{family}:style={style}"],
        text=True,
    )
    path, index, matched_families = result.split("\t")
    if family not in matched_families.split(","):
        raise SystemExit(f"Install the {family} font before building this PDF.")
    return Path(path), int(index)


def prepare_fonts(source, directory):
    characters = source.getroot().text_content() + "0123456789./ "
    for filename, family, style in FONTS:
        path, index = find_font(family, style)
        with TTFont(path, fontNumber=index) as font:
            # Keep glyph IDs for the embedded CFF fonts. Omit substitutions
            # that would prevent selecting or copying identifiers such as diff.
            subsetter = subset.Subsetter(
                options=subset.Options(retain_gids=True, layout_features=[])
            )
            subsetter.populate(text=characters)
            subsetter.subset(font)
            font.save(directory / filename)
    mono, _ = find_font("DejaVu Sans Mono", "Book")
    (directory / "DejaVuSansMono.ttf").write_bytes(mono.read_bytes())
    return fitz.Archive(str(directory))


STYLE = """
@font-face { font-family: Brief; src: url(regular-basic.otf); }
@font-face { font-family: Brief; src: url(bold-basic.otf); font-weight: bold; }
@font-face { font-family: Heading; src: url(title-basic.otf); }
@font-face { font-family: Code; src: url(DejaVuSansMono.ttf); }
body { margin: 0; font-family: Brief; font-size: 10.65pt; line-height: 1.59; color: #182936; }
p { margin: 0 0 4pt; }
h1, h2 { color: #182936; font-family: Heading; font-weight: normal; }
h1 { font-size: 28pt; line-height: 1.26; margin: 5pt 0 11pt; }
h2 { font-size: 21pt; line-height: 1.38; margin: 3pt 0 7pt; }
h3 { font-family: Brief; font-size: 11.4pt; line-height: 1.4; margin: 9pt 0 3pt; }
.kicker { color: #145a56; font-size: 10.3pt; font-weight: bold; margin: 0; }
.lede { font-size: 11.1pt; line-height: 1.57; }
.note { margin: 8pt 0; padding: 6pt 9pt; background-color: #edf5f2; border-left: 2pt solid #19736b; }
.note h3 { margin-top: 0; color: #145a56; }
.note p, .prompt { margin-bottom: 0; }
ol { margin: 5pt 0; padding-left: 22pt; }
li { margin-bottom: 5pt; }
li h3 { margin-top: 1pt; }
li p { margin-bottom: 0; }
a { color: #145a56; }
.ref { color: #145a56; font-size: 8.65pt; line-height: 1.5; margin: 2pt 0 5pt; }
table { border-collapse: collapse; width: 100%; margin: 6pt 0 8pt; font-size: 9.6pt; line-height: 1.5; }
th, td { text-align: left; vertical-align: top; padding: 5pt 5.5pt; border-bottom: 0.5pt solid #b7cecc; }
th { background-color: #edf5f2; color: #145a56; }
.num { text-align: center; }
.small { font-size: 9.45pt; }
.outline th { width: 24%; }
.outline th, .outline td { padding: 4pt 6pt; }
code { font-family: Code; font-size: 0.87em; }
pre { margin: 6pt 0; padding: 5pt 8pt; background-color: #eef3f4; font-family: Code; font-size: 8.25pt; line-height: 1.5; }
.prompt { margin-top: 5pt; padding: 5pt 8pt; background-color: #eef3f4; font-size: 9.6pt; }
.separator { margin: 9pt 0 7pt; border-bottom: 0.5pt solid #a6c2c0; }
"""

def layout_page(index, section, archive):
    header = section.xpath('./header/span')[0].text
    footer = section.xpath('./footer/span')[0].text
    for n in section.xpath('./header | ./footer'):
        section.remove(n)
    for n in section.xpath('.//hr'):
        n.tag = 'div'
        n.text = '\u00a0'
        n.set('style', 'font-size: 1pt')
    for n in section.xpath('.//p[@class="ref"]/a'):
        n.tail = '　' + (n.tail or '')
    # MuPDF supports cell widths through the HTML width attribute.
    for table in section.xpath('.//table'):
        first = table.xpath('.//tr')[0]
        widths = {2: [24, 76], 4: [16, 29, 29, 26], 5: [33, 14, 14, 19, 20]}[len(first)]
        for tr in table.xpath('.//tr'):
            for cell, percent in zip(tr, widths):
                cell.set('style', f'width:{percent}%')
                cell.set('width', f'{percent}%')
    story = fitz.Story(html.tostring(section, encoding='unicode'), user_css=STYLE, archive=archive)
    def rectfn(rect_number, filled):
        if rect_number > 0:
            raise ValueError(f'Page {index} content overflowed {filled}')
        return paper, frame, None
    return story.write_with_links(rectfn), header, footer



def add_page_labels(page, header, footer, index, total, regular, bold):
    teal = (0.078, 0.353, 0.337)
    muted = (0.325, 0.408, 0.447)
    rule = (0.651, 0.761, 0.753)
    for y in (58, PAGE_HEIGHT - 44):
        page.draw_line((frame.x0, y), (frame.x1, y), color=rule, width=0.5)

    def label(text, x, y, font, color, right=False):
        if right:
            x -= font.text_length(text, fontsize=8.3)
        writer = fitz.TextWriter(paper)
        writer.append((x, y), text, font=font, fontsize=8.3)
        writer.write_text(page, color=color)

    label("CLPoly · CAV 2027 投稿讨论", frame.x0, 49, bold, teal)
    label(header, frame.x1, 49, regular, muted, right=True)
    label(footer, frame.x0, PAGE_HEIGHT - 30, regular, muted)
    label(f"{index} / {total}", frame.x1, PAGE_HEIGHT - 30, regular, muted, right=True)


def build(output):
    source = html.parse(str(SOURCE))
    sections = source.xpath('//section[@class="page"]')
    with TemporaryDirectory() as temp, fitz.open() as document:
        font_dir = Path(temp)
        archive = prepare_fonts(source, font_dir)
        regular = fitz.Font(fontfile=str(font_dir / "regular-basic.otf"))
        bold = fitz.Font(fontfile=str(font_dir / "bold-basic.otf"))
        for index, section in enumerate(sections, 1):
            pdf, header, footer = layout_page(index, section, archive)
            with pdf:
                document.insert_pdf(pdf, links=True)
            add_page_labels(document[-1], header, footer, index, len(sections), regular, bold)

        document.set_metadata({
            "title": "CLPoly · 精化驱动的人机协作验证与修复",
            "subject": "CAV 2027 投稿讨论",
        })
        document.set_toc([
            [1, "一、精化驱动的人机协作验证与修复", 1],
            [1, "二、论文组织", 2],
            [1, "三、补充数据与回放", 3],
            [2, "DDF 回放步骤", 4],
        ])
        output.parent.mkdir(parents=True, exist_ok=True)
        document.save(str(output), deflate=True, garbage=4)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, default=DEFAULT_OUTPUT)
    build(parser.parse_args().output)

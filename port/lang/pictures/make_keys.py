"""The menu's line "Press X or C to start your daring escape." names the PC's keys, drawn in the picture. The console's
copy says A and B (port.json: X is A, C is B): en/_assets/110_...ImgTitle3.png, read in place of the game's picture
(docs/PORTING_GUIDE.md 7.4). The two letters are drawn in the picture's own pixel font (7 rows, strokes 2 pixels wide,
as its P and the X they replace); every other pixel is the game's.
Run from this folder: python make_keys.py"""
from pathlib import Path
from PIL import Image

NAME = "110_com.adamatomic.Canabalt.MenuState_ImgTitle3.png"
HERE = Path(__file__).resolve().parent
SRC = HERE.parents[2] / "original_swf" / "scripts" / "_assets" / NAME
DST = HERE / "en" / "_assets" / NAME

A = [".###.",
     "##.##",
     "##.##",
     "#####",
     "##.##",
     "##.##",
     "##.##"]
B = ["####.",
     "##.##",
     "##.##",
     "####.",
     "##.##",
     "##.##",
     "####."]


def put(im, glyph, x0, old):
    """clear the old letter's columns [x0, x0 + old) and draw glyph there, in the picture's white"""
    white = (255, 255, 255, 255)
    for y in range(im.height):
        for x in range(x0, x0 + old):
            im.putpixel((x, y), (0, 0, 0, 0))
    for y, row in enumerate(glyph):
        for i, c in enumerate(row):
            if c == "#":
                im.putpixel((x0 + i, y), white)


im = Image.open(SRC).convert("RGBA")
put(im, A, 30, 6)  # X: columns 30-35
put(im, B, 54, 5)  # C: columns 54-58
DST.parent.mkdir(parents=True, exist_ok=True)
im.save(DST)
print("wrote", DST)

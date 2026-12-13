"""page.html + layout.json → page.h (the page is embedded into the firmware). Run: python3 gen_page.py
LED coordinates are "as the viewer sees them": on side B the x axis is mirrored. LED_S is the distance from the tunnel center as a fraction of the face size
(0 = center, 255 = edge), LED_A is the angle around the center (0…255 = full circle)."""
import json, math
from pathlib import Path

d = Path(__file__).parent
lay = json.loads((d / "layout.json").read_text()); leds = lay["leds"]; cx, cy = lay["center"]; out = lay["outline"]
def rho(a):                                   # radius of the face outline in direction a
    best = 0.0
    for (x0, y0), (x1, y1) in zip(out, out[1:] + out[:1]):
        dx, dy = math.cos(a), math.sin(a); ex, ey = x1 - x0, y1 - y0; den = dx * ey - dy * ex
        if abs(den) < 1e-9: continue
        t = ((x0 - cx) * ey - (y0 - cy) * ex) / den; u = ((x0 - cx) * dy - (y0 - cy) * dx) / den
        if t > 0 and 0 <= u <= 1: best = max(best, t)
    return best
vx = [-l[0] if l[2] else l[0] for l in leds]; ys = [l[1] for l in leds]
nx = [round((x - min(vx)) / (max(vx) - min(vx)) * 255) for x in vx]          # 0 = left
ny = [round((max(ys) - y) / (max(ys) - min(ys)) * 255) for y in ys]          # 0 = top
ang = [math.atan2(y - cy, x - cx) for x, y in zip(vx, ys)]
ns = [min(255, round(math.hypot(x - cx, y - cy) / rho(a) * 255)) for x, y, a in zip(vx, ys, ang)]
na = [round((a % (2 * math.pi)) / (2 * math.pi) * 255) for a in ang]
lay["s"] = ns; lay["a"] = na
# 5×5 font of the "Text" mode: cells are columns 2…6 of each side (left to right for the viewer) and five LED rows y ≈ 36…−28 mm, where the grid is fully populated.
# Glyph order = FONT_KEYS in the firmware: A–Z, 0–9, "!", "?", then Ñ, ♥ and space. Bit r*5+c is the cell of row r (from the top) and column c (from the left).
F = """A .###. #...# ##### #...# #...#|B ####. #...# ####. #...# ####.|C .#### #.... #.... #.... .####|D ####. #...# #...# #...# ####.|E ##### #.... ####. #.... #####
F ##### #.... ####. #.... #....|G .#### #.... #..## #...# .####|H #...# #...# ##### #...# #...#|I .###. ..#.. ..#.. ..#.. .###.|J ..### ...#. ...#. #..#. .##..
K #..#. #.#.. ##... #.#.. #..#.|L #.... #.... #.... #.... #####|M #...# ##.## #.#.# #...# #...#|N #...# ##..# #.#.# #..## #...#|O .###. #...# #...# #...# .###.
P ####. #...# ####. #.... #....|Q .###. #...# #.#.# #..#. .##.#|R ####. #...# ####. #..#. #...#|S .#### #.... .###. ....# ####.|T ##### ..#.. ..#.. ..#.. ..#..
U #...# #...# #...# #...# .###.|V #...# #...# #...# .#.#. ..#..|W #...# #...# #.#.# ##.## #...#|X #...# .#.#. ..#.. .#.#. #...#|Y #...# .#.#. ..#.. ..#.. ..#..
Z ##### ...#. ..#.. .#... #####|0 .###. #..## #.#.# ##..# .###.|1 ..#.. .##.. ..#.. ..#.. .###.|2 ####. ....# .###. #.... #####|3 ####. ....# .###. ....# ####.
4 #..#. #..#. ##### ...#. ...#.|5 ##### #.... ####. ....# ####.|6 .###. #.... ####. #...# .###.|7 ##### ...#. ..#.. .#... .#...|8 .###. #...# .###. #...# .###.
9 .###. #...# .#### ....# .###.|! ..#.. ..#.. ..#.. ..... ..#..|? .###. ....# ..##. ..... ..#..|Ñ .###. #...# ##..# #.#.# #..##|♥ .#.#. ##### ##### .###. ..#.."""
KEYS = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!?Ñ♥ "; font = {" ": 0}
for item in F.replace("\n", "|").split("|"):
    ch, *rows = item.split(); assert len(rows) == 5 and all(len(r) == 5 for r in rows), item
    font[ch] = sum(1 << (r * 5 + c) for r in range(5) for c in range(5) if rows[r][c] == "#")
bits = [font[ch] for ch in KEYS]
ROWS = [36, 20, 4, -12, -28]; cell = [255] * len(leds)
for side in (0, 1):
    runs = []                                  # columns of this side: runs of consecutive strip LEDs
    for i, l in enumerate(leds):
        if l[2] != side: continue
        if runs and runs[-1][-1] == i - 1: runs[-1].append(i)
        else: runs.append([i])
    runs.sort(key=lambda r: sum(vx[i] for i in r) / len(r))
    assert len(runs) == 7, len(runs)
    for c, run in enumerate(runs[1:6]):
        for r, y0 in enumerate(ROWS):
            i = min(run, key=lambda j: abs(ys[j] - y0)); assert abs(ys[i] - y0) < 6, (side, c, r, ys[i])
            cell[i] = r * 5 + c
lay["g"] = cell; lay["fk"] = KEYS; lay["fb"] = bits
# Coordinates for the figures ("Shapes", "Smiley"), mm: the LED columns are tilted and offset from the axis, so we straighten them to keep the figures symmetric:
# the seven columns of each side land on x = 0, ±30, ±60, ±90 (left to right for the viewer), y as is (rows every 16.3 mm)
gx = [0] * len(leds); gy = [round(y) for y in ys]
for side in (0, 1):
    runs = []
    for i, l in enumerate(leds):
        if l[2] != side: continue
        if runs and runs[-1][-1] == i - 1: runs[-1].append(i)
        else: runs.append([i])
    runs.sort(key=lambda r: sum(vx[i] for i in r) / len(r))
    for c, run in enumerate(runs):
        for i in run: gx[i] = (c - 3) * 30
lay["gx"] = gx; lay["gy"] = gy
print("figure columns, x:", sorted(set(gx)))
html = (d / "page.html").read_text().replace("/*LAYOUT*/null", json.dumps(lay, separators=(",", ":"), ensure_ascii=False))
arr = lambda n, v: f"const uint8_t {n}[] = {{{','.join(map(str, v))}}};\n"
(d / "page.h").write_text("#pragma once\n" + arr("LED_X", nx) + arr("LED_Y", ny) + arr("LED_S", ns) + arr("LED_A", na) + arr("LED_SIDE", [l[2] for l in leds]) + arr("LED_CELL", cell) + arr("LED_GX", gx).replace("uint8_t", "int8_t") + arr("LED_GY", gy).replace("uint8_t", "int8_t") + "const uint32_t FONT_BITS[] = {" + ",".join(map(str, bits)) + "};\n"
                          + f'const char PAGE[] PROGMEM = R"HTML({html})HTML";\n')
print("page.h:", len(html), "bytes of page,", len(leds), "LEDs | s from", min(ns), "to", max(ns))

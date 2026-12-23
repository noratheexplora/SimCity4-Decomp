// 008D6CF0 DrawCircleRing: clipped 16-bit circle outline / ring rasterizer (RZDrawDrawCircle on the Mac).
// The circle is inscribed in the square (left, top, right, top + (right - left)).  thickness >= radius fills it
// through DrawFilledEllipse; thickness 1 draws the midpoint-circle outline; otherwise the ring is drawn as
// clipped horizontal / vertical spans while walking the outer circle, then the inner circle (the outer x per
// row for the inner part comes from a table filled while finishing the outer octant).
typedef unsigned short u16;
typedef unsigned int uint;

struct d20Surface
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual int Width();            // slot 9
	virtual int Height();           // slot 10
	virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
	virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void v31(); virtual void v32(); virtual void v33();
	virtual u16 *Bits();            // slot 34
	virtual int Pitch();            // slot 35 (bytes)
};
void __cdecl DrawFilledEllipse(d20Surface *s, int left, int top, int right, int bottom, uint color);   // 0x932670

struct RowEdge { int x; int xPitch; };

#define INX(v) ((v) >= 0 && (v) < width)
#define INY(v) ((v) >= 0 && (v) < height)
#define PLOT(px, py, ptr) if (INX(px) && INY(py)) *(ptr) = (u16)color

#define RUN_R(s, e) { for (u16 *p = (s); p <= (e); p++) *p = (u16)color; }
#define RUN_L(s, e) { for (u16 *p = (s); p >= (e); p--) *p = (u16)color; }
#define RUN_D(s, e) { for (u16 *p = (s); p <= (e); p += pitch) *p = (u16)color; }
#define RUN_U(s, e) { for (u16 *p = (s); p >= (e); p -= pitch) *p = (u16)color; }

// horizontal span on row y from x = ax (pointer s) to x = bx (pointer e); sc / ec are the clipped ends
#define HSPAN(ax, bx, y, s, e, sc, ec, RUN) \
	if (INX(ax) && INY(y)) { if (INX(bx)) RUN(s, e) else RUN(s, ec) } \
	else if (INX(bx) && INY(y)) RUN(sc, e)
// vertical span on column x from y = ay to y = by
#define VSPAN(x, ay, by, s, e, sc, ec, RUN) \
	if (INX(x) && INY(ay)) { if (INY(by)) RUN(s, e) else RUN(s, ec) } \
	else if (INX(x) && INY(by)) RUN(sc, e)

#pragma code_seg(".text$008D6CF0")
bool DrawCircleRing(d20Surface *surf, int left, int top, int right, uint unused, uint color, uint thickness)
{
	RowEdge table[8192];
	int cx = (left + right) / 2;
	int bottom = top - left + right;
	int y = (right - left) / 2;
	int cy = y + top;
	int width = surf->Width();
	int height = surf->Height();

	if (thickness >= (uint)(right - left) >> 1) {
		DrawFilledEllipse(surf, left, top, right, bottom, color);
		return true;
	}
	if (thickness < 1 || left > 0x1000 || left < -0x1000 || top > 0x1000 || top < -0x1000 ||
	    right > 0x1000 || right < -0x1000 || bottom > 0x1000 || bottom < -0x1000 || right < left)
		return false;

	int pitch = (uint)surf->Pitch() >> 1;
	u16 *bits = surf->Bits();
	u16 *lastRow = bits + (height - 1) * pitch;
	u16 *center = bits + (pitch * cy + cx);

	int d = 1 - y;
	int innerR = y - thickness;
	int yi = innerR;
	int di = 1 - innerR;
	int dE = 3;
	int dEi = 3;
	int dSE = 5 - 2 * y;
	int dSEi = 5 - 2 * innerR;
	int yp = y * pitch;
	int yip = innerR * pitch;
	int x = 0;
	int xi = 0;
	int xp = 0;
	int xip = 0;

	PLOT(cx + y, cy, center + y);
	PLOT(cx - y, cy, center - y);
	if (INX(cx)) {
		if (INY(cy - y)) center[-yp] = (u16)color;
		if (INY(cy + y)) center[yp] = (u16)color;
	}

	if (thickness == 1) {
		while (x < y) {
			xp += pitch;
			x++;
			if (d < 0) { d += dE; dE += 2; dSE += 2; }
			else { d += dSE; dE += 2; dSE += 4; y--; yp -= pitch; }
			PLOT(cx - x, cy - y, center - (yp + x));
			PLOT(cx + x, cy - y, center + (x - yp));
			PLOT(cx + y, cy - x, center + (y - xp));
			PLOT(cx + y, cy + x, center + (xp + y));
			PLOT(cx + x, cy + y, center + (yp + x));
			PLOT(cx - x, cy + y, center + (yp - x));
			PLOT(cx - y, cy + x, center + (xp - y));
			PLOT(cx - y, cy - x, center - (xp + y));
		}
		return true;
	}

	while (y > innerR && x + 1 < y) {
		xp += pitch;
		x++;
		if (d < 0) { d += dE; dE += 2; dSE += 2; }
		else {
			d += dSE; dE += 2; dSE += 4; yp -= pitch; y--;
			HSPAN(cx - x, cx + x, cy - y, center - (yp + x), center + (x - yp),
			      center - (yp + cx), center + (width - yp - cx), RUN_R);
			VSPAN(cx + y, cy - x, cy + x, center + (y - xp), center + (xp + y),
			      bits + (cx + y), lastRow + (cx + y), RUN_D);
			HSPAN(cx + x, cx - x, cy + y, center + (yp + x), center + (yp - x),
			      center + (yp + (width - cx)), center + (yp - cx), RUN_L);
			VSPAN(cx - y, cy + x, cy - x, center + (xp - y), center - (xp + y),
			      lastRow + (cx - y), bits + (cx - y), RUN_U);
		}
	}
	if (y > innerR) {
		xp += pitch;
		x++;
		while (x > innerR) {
			xp -= pitch;
			x--;
			HSPAN(cx - x, cx + x, cy - x, center - (xp + x), center + (x - xp),
			      center - (xp + cx), center + (width - xp - cx), RUN_R);
			VSPAN(cx + x, cy - x, cy + x, center + (x - xp), center + (xp + x),
			      bits + (cx + x), lastRow + (cx + x), RUN_D);
			HSPAN(cx + x, cx - x, cy + x, center + (xp + x), center + (xp - x),
			      center + (xp - cx + width), center + (xp - cx), RUN_L);
			VSPAN(cx - x, cy + x, cy - x, center + (xp - x), center - (xp + x),
			      lastRow + (cx - x), bits + (cx - x), RUN_U);
		}
	}
	else {
		while (x + 1 < y) {
			x++;
			xp += pitch;
			if (d < 0) { d += dE; dE += 2; dSE += 2; }
			else {
				d += dSE; dE += 2; dSE += 4; y--;
				table[y].x = x;
				table[y].xPitch = xp;
			}
		}
		while (yi > x + 1) {
			xi++;
			xip += pitch;
			if (di < 0) { di += dEi; dEi += 2; dSEi += 2; }
			else {
				dEi += 2; di += dSEi; dSEi += 4; yip -= pitch; yi--;
				int ox = table[yi].x;
				HSPAN(cx - ox, cx - xi, cy - yi, center - (yip + ox), center - (yip + xi),
				      center - (yip + cx), center + (width - yip - cx), RUN_R);
				HSPAN(cx + xi, cx + ox, cy - yi, center + (xi - yip), center + (ox - yip),
				      center - (yip + cx), center + (width - yip - cx), RUN_R);
				VSPAN(cx + yi, cy - ox, cy - xi, center + (yi - table[yi].xPitch), center + (yi - xip),
				      bits + (cx + yi), lastRow + (cx + yi), RUN_D);
				VSPAN(cx + yi, cy + xi, cy + table[yi].x, center + (xip + yi), center + (table[yi].xPitch + yi),
				      bits + (cx + yi), lastRow + (cx + yi), RUN_D);
				HSPAN(cx + table[yi].x, cx + xi, cy + yi, center + (table[yi].x + yip), center + (xi + yip),
				      center + (yip - cx), center + (yip - cx), RUN_L);
				HSPAN(cx - xi, cx - table[yi].x, cy + yi, center + (yip - xi), center + (yip - table[yi].x),
				      center + (yip - cx + width), center + (yip - cx), RUN_L);
				VSPAN(cx - yi, cy + table[yi].x, cy + xi, center + (table[yi].xPitch - yi), center + (xip - yi),
				      lastRow + (cx - yi), bits + (cx - yi), RUN_U);
				VSPAN(cx - yi, cy - xi, cy - table[yi].x, center - (xip + yi), center - (table[yi].xPitch + yi),
				      lastRow + (cx - yi), bits + (cx - yi), RUN_U);
			}
		}
	}
	while (xi <= yi) {
		xi++;
		xip += pitch;
		if (di < 0) { di += dEi; dEi += 2; dSEi += 2; }
		else {
			di += dSEi; dEi += 2; dSEi += 4; yip -= pitch; yi--;
			HSPAN(cx - yi, cx - xi, cy - yi, center - (yip + yi), center - (yip + xi),
			      center - (yip + cx), center + (width - yip - cx), RUN_R);
			HSPAN(cx + xi, cx + yi, cy - yi, center + (xi - yip), center + (yi - yip),
			      center - (cx + yip), center + (width - yip - cx), RUN_R);
			VSPAN(cx + yi, cy - yi, cy - xi, center + (yi - yip), center + (yi - xip),
			      bits + (cx + yi), lastRow + (cx + yi), RUN_D);
			VSPAN(cx + yi, cy + xi, cy + yi, center + (xip + yi), center + (yip + yi),
			      bits + (cx + yi), lastRow + (cx + yi), RUN_D);
			HSPAN(cx + yi, cx + xi, cy + yi, center + (yip + yi), center + (xi + yip),
			      center + (yip - cx), center + (yip - cx + width), RUN_L);
			HSPAN(cx - xi, cx - yi, cy + yi, center + (yip - xi), center + (yip - yi),
			      center + (yip - cx + width), center + (yip - cx), RUN_L);
			VSPAN(cx - yi, cy + yi, cy + xi, center + (yip - yi), center + (xip - yi),
			      lastRow + (cx - yi), bits + (cx - yi), RUN_U);
			VSPAN(cx - yi, cy - xi, cy - yi, center - (xip + yi), center - (yip + yi),
			      lastRow + (cx - yi), bits + (cx - yi), RUN_U);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008D6CF0
// cleaner: structured rewrite of the midpoint outline/ring loops with span macros instead of Ghidra gotos

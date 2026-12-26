// 008D6CF0 DrawCircleRing: clipped 16-bit circle outline / ring rasterizer (RZDrawDrawCircle on the Mac).
// The circle is inscribed in the square (left, top, right, top + (right - left)).  thickness >= radius fills it
// through DrawFilledEllipse; thickness 1 draws a one-pixel outline; otherwise the ring is drawn as
// clipped horizontal / vertical spans while walking the outer circle, then the inner circle (the outer x per
// row for the inner part comes from a table filled while finishing the outer octant).
typedef unsigned short u16;
typedef unsigned int uint;

struct cDrawSurface
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual int Width();            // slot 9
	virtual int Height();           // slot 10
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual u16 *Bits();            // slot 34
	virtual int Pitch();            // slot 35 (bytes)
};
void __cdecl DrawFilledEllipse(cDrawSurface *s, int left, int top, int right, int bottom, uint color);   // 0x932670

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

// (names inferred; the binary keeps two of these 8-int records in the frame)
// one octant of the circle, walked from the top: x grows by one each step, y shrinks when Step returns true
struct CircleOctant
{
	int radius;
	int error;
	int errorEast;        // added to error when only x moves
	int errorSouthEast;   // added to error when y moves too
	int y;
	int x;
	int xPitch;           // x rows, in pixels
	int yPitch;           // y rows, in pixels

	// codegen-only: __forceinline, the original has this body in all of its loops (plain: rel 0.737 instead of 0.192)
	__forceinline bool Step(int pitch)
	{
		xPitch += pitch;
		x++;
		if (error < 0)
		{
			error += errorEast;
			errorEast += 2;
			errorSouthEast += 2;
			return false;
		}
		yPitch -= pitch;
		y--;
		error += errorSouthEast;
		errorEast += 2;
		errorSouthEast += 4;
		return true;
	}
};

#pragma code_seg(".text$008D6CF0")
bool DrawCircleRing(cDrawSurface *surf, int left, int top, int right, uint unused, uint color, uint thickness)
{
	RowEdge table[8192];
	int cx = (left + right) / 2;
	int bottom = top - left + right;
	int radius = (right - left) / 2;
	int cy = radius + top;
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

	CircleOctant outer;
	CircleOctant inner;
	outer.radius = radius;
	inner.radius = radius - thickness;
	outer.error = 1 - outer.radius;
	inner.error = 1 - inner.radius;
	outer.errorEast = 3;
	inner.errorEast = 3;
	outer.errorSouthEast = 5 - 2 * outer.radius;
	inner.errorSouthEast = 5 - 2 * inner.radius;
	outer.y = outer.radius;
	inner.y = inner.radius;
	outer.x = 0;
	inner.x = 0;
	outer.xPitch = 0;
	inner.xPitch = 0;
	outer.yPitch = outer.radius * pitch;
	inner.yPitch = inner.radius * pitch;

	PLOT(cx + outer.y, cy, center + outer.y);
	PLOT(cx - outer.y, cy, center - outer.y);
	PLOT(cx, cy - outer.y, center - outer.yPitch);
	PLOT(cx, cy + outer.y, center + outer.yPitch);

	if (thickness == 1) {
		while (outer.y > outer.x) {
			outer.Step(pitch);
			PLOT(cx - outer.x, cy - outer.y, center - (outer.yPitch + outer.x));
			PLOT(cx + outer.x, cy - outer.y, center + (outer.x - outer.yPitch));
			PLOT(cx + outer.y, cy - outer.x, center + (outer.y - outer.xPitch));
			PLOT(cx + outer.y, cy + outer.x, center + (outer.xPitch + outer.y));
			PLOT(cx + outer.x, cy + outer.y, center + (outer.yPitch + outer.x));
			PLOT(cx - outer.x, cy + outer.y, center + (outer.yPitch - outer.x));
			PLOT(cx - outer.y, cy + outer.x, center + (outer.xPitch - outer.y));
			PLOT(cx - outer.y, cy - outer.x, center - (outer.xPitch + outer.y));
		}
		return true;
	}

	while (outer.y > inner.radius && outer.y > outer.x + 1) {
		if (outer.Step(pitch)) {
			HSPAN(cx - outer.x, cx + outer.x, cy - outer.y, center - (outer.yPitch + outer.x), center + (outer.x - outer.yPitch),
			      center - (outer.yPitch + cx), center + (width - outer.yPitch - cx), RUN_R);
			VSPAN(cx + outer.y, cy - outer.x, cy + outer.x, center + (outer.y - outer.xPitch), center + (outer.xPitch + outer.y),
			      bits + (cx + outer.y), lastRow + (cx + outer.y), RUN_D);
			HSPAN(cx + outer.x, cx - outer.x, cy + outer.y, center + (outer.yPitch + outer.x), center + (outer.yPitch - outer.x),
			      center + (outer.yPitch - cx + width), center + (outer.yPitch - cx), RUN_L);
			VSPAN(cx - outer.y, cy + outer.x, cy - outer.x, center + (outer.xPitch - outer.y), center - (outer.xPitch + outer.y),
			      lastRow + (cx - outer.y), bits + (cx - outer.y), RUN_U);
		}
	}
	if (outer.y > inner.radius) {
		outer.xPitch += pitch;
		outer.x++;
		while (outer.x > inner.radius) {
			outer.xPitch -= pitch;
			outer.x--;
			HSPAN(cx - outer.x, cx + outer.x, cy - outer.x, center - (outer.xPitch + outer.x), center + (outer.x - outer.xPitch),
			      center - (outer.xPitch + cx), center + (width - outer.xPitch - cx), RUN_R);
			VSPAN(cx + outer.x, cy - outer.x, cy + outer.x, center + (outer.x - outer.xPitch), center + (outer.xPitch + outer.x),
			      bits + (cx + outer.x), lastRow + (cx + outer.x), RUN_D);
			HSPAN(cx + outer.x, cx - outer.x, cy + outer.x, center + (outer.xPitch + outer.x), center + (outer.xPitch - outer.x),
			      center + (outer.xPitch - cx + width), center + (outer.xPitch - cx), RUN_L);
			VSPAN(cx - outer.x, cy + outer.x, cy - outer.x, center + (outer.xPitch - outer.x), center - (outer.xPitch + outer.x),
			      lastRow + (cx - outer.x), bits + (cx - outer.x), RUN_U);
		}
	}
	else {
		while (outer.y > outer.x + 1) {
			if (outer.Step(pitch)) {
				table[outer.y].x = outer.x;
				table[outer.y].xPitch = outer.xPitch;
			}
		}
		while (inner.y > outer.x + 1) {
			if (inner.Step(pitch)) {
				HSPAN(cx - table[inner.y].x, cx - inner.x, cy - inner.y, center - (inner.yPitch + table[inner.y].x), center - (inner.yPitch + inner.x),
				      center - (inner.yPitch + cx), center + (width - inner.yPitch - cx), RUN_R);
				HSPAN(cx + inner.x, cx + table[inner.y].x, cy - inner.y, center + (inner.x - inner.yPitch), center + (table[inner.y].x - inner.yPitch),
				      center - (inner.yPitch + cx), center + (width - inner.yPitch - cx), RUN_R);
				VSPAN(cx + inner.y, cy - table[inner.y].x, cy - inner.x, center + (inner.y - table[inner.y].xPitch), center + (inner.y - inner.xPitch),
				      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
				VSPAN(cx + inner.y, cy + inner.x, cy + table[inner.y].x, center + (inner.xPitch + inner.y), center + (table[inner.y].xPitch + inner.y),
				      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
				HSPAN(cx + table[inner.y].x, cx + inner.x, cy + inner.y, center + (table[inner.y].x + inner.yPitch), center + (inner.x + inner.yPitch),
				      center + (inner.yPitch - cx), center + (inner.yPitch - cx), RUN_L);
				HSPAN(cx - inner.x, cx - table[inner.y].x, cy + inner.y, center + (inner.yPitch - inner.x), center + (inner.yPitch - table[inner.y].x),
				      center + (inner.yPitch - cx + width), center + (inner.yPitch - cx), RUN_L);
				VSPAN(cx - inner.y, cy + table[inner.y].x, cy + inner.x, center + (table[inner.y].xPitch - inner.y), center + (inner.xPitch - inner.y),
				      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
				VSPAN(cx - inner.y, cy - inner.x, cy - table[inner.y].x, center - (inner.xPitch + inner.y), center - (table[inner.y].xPitch + inner.y),
				      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
			}
		}
	}
	while (inner.y >= inner.x) {
		if (inner.Step(pitch)) {
			HSPAN(cx - inner.y, cx - inner.x, cy - inner.y, center - (inner.yPitch + inner.y), center - (inner.yPitch + inner.x),
			      center - (inner.yPitch + cx), center + (width - inner.yPitch - cx), RUN_R);
			HSPAN(cx + inner.x, cx + inner.y, cy - inner.y, center + (inner.x - inner.yPitch), center + (inner.y - inner.yPitch),
			      center - (cx + inner.yPitch), center + (width - inner.yPitch - cx), RUN_R);
			VSPAN(cx + inner.y, cy - inner.y, cy - inner.x, center + (inner.y - inner.yPitch), center + (inner.y - inner.xPitch),
			      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
			VSPAN(cx + inner.y, cy + inner.x, cy + inner.y, center + (inner.xPitch + inner.y), center + (inner.yPitch + inner.y),
			      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
			HSPAN(cx + inner.y, cx + inner.x, cy + inner.y, center + (inner.yPitch + inner.y), center + (inner.x + inner.yPitch),
			      center + (inner.yPitch - cx), center + (inner.yPitch - cx + width), RUN_L);
			HSPAN(cx - inner.x, cx - inner.y, cy + inner.y, center + (inner.yPitch - inner.x), center + (inner.yPitch - inner.y),
			      center + (inner.yPitch - cx + width), center + (inner.yPitch - cx), RUN_L);
			VSPAN(cx - inner.y, cy + inner.y, cy + inner.x, center + (inner.yPitch - inner.y), center + (inner.xPitch - inner.y),
			      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
			VSPAN(cx - inner.y, cy - inner.x, cy - inner.y, center - (inner.xPitch + inner.y), center - (inner.yPitch + inner.y),
			      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D6CF0

// flags: o1
// Pixel blitter of the cGZWinPie family's surfaces (names inferred): the front
// end with clipping, as in the alpha blitter's (w16_clip).
#include <stddef.h>
#include "gzcom.h"

struct R { int l, t, r, b; };
struct P { int x, y; };
bool Clip930BE0(int buf, R *src, R *dst, const R *clip);
bool Blit9B2FE0(int a, int b, R *s, R *d);

#pragma code_seg(".text$009B58DE")
bool F9B58DE(int a0, int a1, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a0, &s, &d, clip))
		return Blit9B2FE0(a0, a1, &s, &d);
	return false;
}
#pragma code_seg()

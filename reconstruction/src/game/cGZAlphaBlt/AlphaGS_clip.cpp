// Clipping front ends of the software alpha blitter (cGZAlphaBlt, names inferred)
struct R { int l, t, r, b; };
struct P { int x, y; };
bool Clip930BE0(int buf, R *src, R *dst, const R *clip);
bool Clip930CF0(int buf, R *src, R *dst, const R *clip);
bool Blit986760(int a, int b, int c, R *s);
bool Blit986A50(int a, int b, int c, R *s, R *d);
bool Blit986E80(int a, int b, int c, R *s, R *d);
bool Blit987220(int a, int b, int c, R *s, R *d);
bool Blit987440(int a, int b, R *s, R *d, int e);
bool Blit9875A0(int a, int b, R *s, R *d);
bool Blit9877F0(int a, int b, R *s, R *d);
bool Blit987BC0(int a, int b, int c, R *s, R *d);
bool Blit987E60(int a, int b, int c, R *s, R *d);
bool Blit988270(int a, int b, R *s, R *d);
bool Blit9885D0(int a, int b, int c, R *s, R *d);

#pragma code_seg(".text$00988F60")
bool F988F60(int a0, int a1, int a2, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a1, &s, &d, clip))
		return Blit986A50(a0, a1, a2, &s, &d);
	return false;
}
#pragma code_seg(".text$00989000")
bool F989000(int a0, int a1, int a2, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a1, &s, &d, clip))
		return Blit986E80(a0, a1, a2, &s, &d);
	return false;
}
#pragma code_seg(".text$009890A0")
bool F9890A0(int a0, int a1, int a2, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a1, &s, &d, clip))
		return Blit987220(a0, a1, a2, &s, &d);
	return false;
}
#pragma code_seg(".text$00989140")
bool F989140(int a0, int a1, const R *src, const P *pt, int a4, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a0, &s, &d, clip))
		return Blit987440(a0, a1, &s, &d, a4);
	return false;
}
#pragma code_seg(".text$009891E0")
bool F9891E0(int a0, int a1, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a0, &s, &d, clip))
		return Blit9875A0(a0, a1, &s, &d);
	return false;
}
#pragma code_seg(".text$00989320")
bool F989320(int a0, int a1, int a2, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a0, &s, &d, clip))
		return Blit987BC0(a0, a1, a2, &s, &d);
	return false;
}
#pragma code_seg(".text$00989470")
bool F989470(int a0, int a1, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a1, &s, &d, clip))
		return Blit988270(a0, a1, &s, &d);
	return false;
}
#pragma code_seg(".text$00989500")
bool F989500(int a0, int a1, int a2, const R *src, const P *pt, const R *clip)
{
	R s = *src; R d; d.l = pt->x; d.t = pt->y; d.r = pt->x - s.l + s.r; d.b = pt->y - s.t + s.b;
	if (Clip930BE0(a1, &s, &d, clip))
		return Blit9885D0(a0, a1, a2, &s, &d);
	return false;
}
#pragma code_seg(".text$00989270")
bool F989270(int a0, int a1, const R *src, const R *dst, const R *clip)
{
	R s = *src; R d = *dst;
	if (Clip930CF0(a0, &s, &d, clip))
	{
		if ((d.r - d.l) & 1) d.r--;
		if ((d.b - d.t) & 1) d.b--;
		return Blit9877F0(a0, a1, &s, &d);
	}
	return false;
}
#pragma code_seg(".text$009893C0")
bool F9893C0(int a0, int a1, int a2, const R *src, const R *dst, const R *clip)
{
	R s = *src; R d = *dst;
	if (Clip930CF0(a0, &s, &d, clip))
	{
		if ((d.r - d.l) & 1) d.r--;
		if ((d.b - d.t) & 1) d.b--;
		return Blit987E60(a0, a1, a2, &s, &d);
	}
	return false;
}
#pragma code_seg(".text$00988ED0")
bool F988ED0(int a0, int a1, int a2, const R *rect, const R *clip)
{
	R u; u.l = 0; u.t = 0; u.r = rect->r - rect->l; u.b = rect->b - rect->t;
	R s = *rect;
	if (Clip930BE0(a2, &u, &s, clip))
		return Blit986760(a0, a1, a2, &s);
	return false;
}
#pragma code_seg()

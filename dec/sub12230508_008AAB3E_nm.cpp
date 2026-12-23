// flags: o1
// NM 008A9A8B SC_GrowPool: orig 247 B, ours 233 B, 50 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A9BD4 SC_Bounds: orig 511 B, ours 518 B, 270 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A9DD3 SC_AddLine: orig 1036 B, ours 1008 B, 563 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AA1DF SC_DrawQuad: orig 307 B, ours 341 B, 226 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AA312 SC_DrawCubic: orig 454 B, ours 474 B, 252 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AA4D8 SC_SplitCubic: orig 263 B, ours 258 B, 132 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AA5DF SC_Outline: orig 311 B, ours 307 B, 172 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AA716 SC_OutlineQ: orig 474 B, ours 480 B, 246 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AA8F0 New_ScanConverter: orig 590 B, ours 609 B, 254 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AAB3E SC_Render: orig 2285 B, ours 2073 B, 1201 diff lines; scan-convert render (gray and mono paths plus dropout control); size 9% low
// T2K scan converter (scanconv.c): edge-list pool, extents, line and quadratic-curve insertion (names inferred).
// Statics take register arguments in the original. The real callers (the glyph-outline walkers further on) are not in this file.
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *p, long size);   // 0x0089A714
long FixMul16(long a, long b);   // 0x008A1C52
long FixDiv16(long a, long b);   // 0x008A1D6C

#define LF(c, o) (*(long *)((char *)(c) + (o)))
#define BF(c, o) (*(uchar *)((char *)(c) + (o)))
struct Node { long key; Node *next; };

#pragma code_seg(".text$008A9A8B")
static Node *SC_GrowPool(char *s)
{
	long n;
	Node *blk;
	if (LF(s, 0x21f8) == 0) {
		long *tab = (long *)(s + 0x2174);
		LF(s, 0x21fc) = 0;
		LF(s, 0x21f8) = 0x20;
		LF(s, 0x21f4) = (long)tab;
		n = 0x400;
		blk = (Node *)(s + 0x174);
		*tab = (long)blk;
	} else {
		n = ((LF(s, 0x44) - LF(s, 0x40) - LF(s, 0x38) + LF(s, 0x3c)) >> 6) + 0x100;
		LF(s, 0x21fc)++;
		if (LF(s, 0x21fc) >= LF(s, 0x21f8)) {
			long *old = (long *)LF(s, 0x21f4);
			long cap = LF(s, 0x21f8) * 2;
			LF(s, 0x21f8) = cap;
			if (old == (long *)(s + 0x2174)) {
				long *nt = (long *)tsi_AllocMem((tsiMemObject *)LF(s, 0x222c), cap * 4);
				long i;
				long *src = (long *)(s + 0x2174);
				LF(s, 0x21f4) = (long)nt;
				for (i = 0; i < 0x80; i += 4) {
					*(long *)((char *)nt + i) = *src;
					src++;
				}
			} else {
				LF(s, 0x21f4) = (long)tsi_ReAllocMem((tsiMemObject *)LF(s, 0x222c), old, cap * 4);
			}
		}
		blk = (Node *)tsi_AllocMem((tsiMemObject *)LF(s, 0x222c), n * 8);
		((long *)LF(s, 0x21f4))[LF(s, 0x21fc)] = (long)blk;
	}
	LF(s, 0x16c) = (long)blk;
	LF(s, 0x170) = (long)blk + n * 8;
	return blk;
}

#pragma code_seg(".text$008A9BD4")
static void SC_Bounds(char *s)
{
	long lo = LF(s, 0xd4);
	long hi = LF(s, 0xd8);
	long minV = 0x7fffffff, minU = 0x7fffffff;
	long maxV = 0x80000001, maxU = 0x80000001;
	Node *head = 0;
	Node **p;
	long cnt;
	if (lo <= hi) {
		p = (Node **)(LF(s, 0xcc) + lo * 4);
		for (;;) {
			head = *p;
			if (head)
				break;
			p++;
			lo++;
			if (lo > hi)
				goto noneFirst;
		}
		{
			long v = lo * 64 + 0x20;
			if (v < minV)
				minV = v;
		}
	noneFirst:
		if (lo <= hi) {
			p = (Node **)(LF(s, 0xcc) + hi * 4);
			for (;;) {
				head = *p;
				if (head)
					break;
				hi--;
				p--;
				if (lo > hi)
					goto noneLast;
			}
		}
	noneLast:
		if (head) {
			long v = hi * 64 + 0x20;
			if (v > maxV)
				maxV = v;
		}
		if (lo <= hi) {
			p = (Node **)(LF(s, 0xcc) + lo * 4);
			cnt = hi - lo + 1;
			do {
				Node *h = *p;
				if (h) {
					Node *nx;
					long v = h->key >> 1;
					if (v < minU)
						minU = v;
					nx = h->next;
					while (nx) {
						h = nx;
						nx = nx->next;
					}
					v = h->key >> 1;
					if (v > maxU)
						maxU = v;
				}
				p++;
			} while (--cnt);
		}
	}
	LF(s, 0xd4) = lo;
	LF(s, 0xd8) = hi;
	if (BF(s, 0x2209)) {
		long lo2 = LF(s, 0x164);
		long hi2 = LF(s, 0x168);
		Node *hd = 0;
		if (lo2 <= hi2) {
			p = (Node **)(LF(s, 0x15c) + lo2 * 4);
			for (;;) {
				hd = *p;
				if (hd)
					break;
				lo2++;
				p++;
				if (lo2 > hi2)
					goto none2;
			}
		}
	none2:
		if (hd) {
			long v = lo2 * 64 + 0x20;
			if (v < minU)
				minU = v;
		}
		if (lo2 <= hi2) {
			p = (Node **)(LF(s, 0x15c) + hi2 * 4);
			for (;;) {
				hd = *p;
				if (hd)
					break;
				hi2--;
				p--;
				if (lo2 > hi2)
					goto none3;
			}
		}
	none3:
		if (hd) {
			long v = hi2 * 64 + 0x20;
			if (v > maxU)
				maxU = v;
		}
		LF(s, 0x164) = lo2;
		LF(s, 0x168) = hi2;
		if (lo2 <= hi2) {
			p = (Node **)(LF(s, 0x15c) + lo2 * 4);
			cnt = hi2 - lo2 + 1;
			do {
				Node *h = *p;
				if (h) {
					Node *nx;
					long v = h->key >> 1;
					if (v < minV)
						minV = v;
					nx = h->next;
					while (nx) {
						h = nx;
						nx = nx->next;
					}
					v = h->key >> 1;
					if (v > maxV)
						maxV = v;
				}
				p++;
			} while (--cnt);
		}
	}
	if (minU > maxU) {
		minU = 0;
		maxU = 0;
	}
	if (minV > maxV) {
		minV = 0;
		maxV = 0;
	}
	LF(s, 0x28) = minU;
	LF(s, 0x2c) = maxU;
	LF(s, 0x30) = minV;
	LF(s, 0x34) = maxV;
	LF(s, 0x24) = 1;
}

#define EDGE_HALF(LISTBASE, LO, HI, VLO, VHI, DIR, SPAN, CEN) \
	if (CEN <= HI) { \
		long dv = VHI - VLO; \
		Node **lp = (Node **)(LISTBASE + (CEN >> 6) * 4); \
		long t0 = CEN - LO; \
		if (LF(s, 0x48) && (SPAN >= 0xb504 || dv >= 0xb504 || dv <= -0xb504)) { \
			do { \
				Node *head = *lp; \
				Node **at = lp; \
				long y = FixMul16(dv, FixDiv16(t0, SPAN)) + VLO; \
				long key = y * 2 | DIR; \
				Node *nd = (Node *)LF(s, 0x16c); \
				lp++; \
				if ((unsigned long)nd >= (unsigned long)LF(s, 0x170)) \
					nd = SC_GrowPool(s); \
				LF(s, 0x16c) += 8; \
				nd->key = key; \
				if (head && head->key <= key) { \
					Node *prev = head; \
					Node *nx; \
					for (;;) { \
						nx = head->next; \
						if (!nx) \
							break; \
						if (nx->key > key) \
							break; \
						head = nx; \
					} \
					nd->next = nx; \
					head->next = nd; \
				} else { \
					nd->next = head; \
					*at = nd; \
				} \
				t0 += 0x40; \
				CEN += 0x40; \
			} while (CEN <= HI); \
		} else { \
			long num = t0 * dv; \
			long step = dv << 6; \
			do { \
				Node **at = lp; \
				Node *head = *lp; \
				long y = num / SPAN + VLO; \
				long key; \
				Node *nd; \
				lp++; \
				key = y * 2 | DIR; \
				nd = (Node *)LF(s, 0x16c); \
				if ((unsigned long)nd >= (unsigned long)LF(s, 0x170)) \
					nd = SC_GrowPool(s); \
				LF(s, 0x16c) += 8; \
				nd->key = key; \
				if (head && head->key <= key) { \
					Node *nx; \
					for (;;) { \
						nx = head->next; \
						if (!nx) \
							break; \
						if (nx->key > key) \
							break; \
						head = nx; \
					} \
					nd->next = nx; \
					head->next = nd; \
				} else { \
					nd->next = head; \
					*at = nd; \
				} \
				num += step; \
				CEN += 0x40; \
			} while (CEN <= HI); \
		} \
	}


#pragma code_seg(".text$008A9DD3")
static void SC_AddLine(char *s, long x0, long y0, long x1, long y1)
{
	long sx, sy, ex, ey;
	long span, cen;
	uchar dir;
	if ((x0 & 0x3f) == 0x20)
		x0--;
	if ((y0 & 0x3f) == 0x20)
		y0--;
	if ((x1 & 0x3f) == 0x20)
		x1--;
	if ((y1 & 0x3f) == 0x20)
		y1--;
	ey = 0;
	sy = 0;
	ex = 0;
	sx = 0;
	dir = 0;
	if (BF(s, 0x2209)) {
		if (x0 < x1) {
			ex = x1;
			sx = x0;
			sy = y0;
			ey = y1;
			dir = 1;
			span = x1 - x0;
			cen = ((x0 + 0x1f) & ~0x3f) + 0x20;
		} else if (x0 > x1) {
			sx = x1;
			span = x0 - x1;
			sy = y1;
			ex = x0;
			ey = y0;
			dir = 0;
			cen = ((x1 + 0x1f) & ~0x3f) + 0x20;
		} else {
			ex = 0;
			cen = 1;
			span = 0;
		}
			if (cen <= ex) { 
		Node **lp = (Node **)(LF(s, 0x15c) + (cen >> 6) * 4); 
		long dv = ey - sy; 
		if (LF(s, 0x48) && (span >= 0xb504 || dv >= 0xb504 || dv <= -0xb504)) { 
			long t0 = cen - sx; 
			do { 
				Node *head = *lp; 
				Node **at = lp; 
				long y = FixMul16(dv, FixDiv16(t0, span)) + sy; 
				long key = y * 2 | dir; 
				Node *nd = (Node *)LF(s, 0x16c); 
				lp++; 
				if ((unsigned long)nd >= (unsigned long)LF(s, 0x170)) 
					nd = SC_GrowPool(s); 
				LF(s, 0x16c) += 8; 
				nd->key = key; 
				if (head && head->key <= key) { 
					Node *nx; 
					for (;;) { 
						nx = head->next; 
						if (!nx) 
							break; 
						if (nx->key > key) 
							break; 
						head = nx; 
					} 
					nd->next = nx; 
					head->next = nd; 
				} else { 
					nd->next = head; 
					*at = nd; 
				} 
				t0 += 0x40; 
				cen += 0x40; 
			} while (cen <= ex); 
		} else { 
			long num = (cen - sx) * dv; 
			dv <<= 6; 
			do { 
				Node **at = lp; 
				Node *head = *lp; 
				long y = num / span + sy; 
				long key; 
				Node *nd; 
				lp++; 
				key = y * 2 | dir; 
				nd = (Node *)LF(s, 0x16c); 
				if ((unsigned long)nd >= (unsigned long)LF(s, 0x170)) 
					nd = SC_GrowPool(s); 
				LF(s, 0x16c) += 8; 
				nd->key = key; 
				if (head && head->key <= key) { 
					Node *nx; 
					for (;;) { 
						nx = head->next; 
						if (!nx) 
							break; 
						if (nx->key > key) 
							break; 
						head = nx; 
					} 
					nd->next = nx; 
					head->next = nd; 
				} else { 
					nd->next = head; 
					*at = nd; 
				} 
				num += dv; 
				cen += 0x40; 
			} while (cen <= ex); 
		} 
	}
	}
	if (y0 < y1) {
		ey = y1;
		span = y1 - y0;
		sx = x0;
		sy = y0;
		dir = 1;
		ex = x1;
		cen = ((y0 + 0x1f) & ~0x3f) + 0x20;
	} else if (y0 > y1) {
		ey = y0;
		span = y0 - y1;
		sx = x1;
		sy = y1;
		dir = 0;
		cen = ((y1 + 0x1f) & ~0x3f) + 0x20;
	} else {
		cen = 1;
		ey = 0;
	}
		if (cen <= ey) { 
		Node **lp = (Node **)(LF(s, 0xcc) + (cen >> 6) * 4); 
		long dv = ex - sx; 
		if (LF(s, 0x48) && (span >= 0xb504 || dv >= 0xb504 || dv <= -0xb504)) { 
			long t0 = cen - sy; 
			do { 
				Node *head = *lp; 
				Node **at = lp; 
				long y = FixMul16(dv, FixDiv16(t0, span)) + sx; 
				long key = y * 2 | dir; 
				Node *nd = (Node *)LF(s, 0x16c); 
				lp++; 
				if ((unsigned long)nd >= (unsigned long)LF(s, 0x170)) 
					nd = SC_GrowPool(s); 
				LF(s, 0x16c) += 8; 
				nd->key = key; 
				if (head && head->key <= key) { 
					Node *nx; 
					for (;;) { 
						nx = head->next; 
						if (!nx) 
							break; 
						if (nx->key > key) 
							break; 
						head = nx; 
					} 
					nd->next = nx; 
					head->next = nd; 
				} else { 
					nd->next = head; 
					*at = nd; 
				} 
				t0 += 0x40; 
				cen += 0x40; 
			} while (cen <= ey); 
		} else { 
			long num = (cen - sy) * dv; 
			dv <<= 6; 
			do { 
				Node **at = lp; 
				Node *head = *lp; 
				long y = num / span + sx; 
				long key; 
				Node *nd; 
				lp++; 
				key = y * 2 | dir; 
				nd = (Node *)LF(s, 0x16c); 
				if ((unsigned long)nd >= (unsigned long)LF(s, 0x170)) 
					nd = SC_GrowPool(s); 
				LF(s, 0x16c) += 8; 
				nd->key = key; 
				if (head && head->key <= key) { 
					Node *nx; 
					for (;;) { 
						nx = head->next; 
						if (!nx) 
							break; 
						if (nx->key > key) 
							break; 
						head = nx; 
					} 
					nd->next = nx; 
					head->next = nd; 
				} else { 
					nd->next = head; 
					*at = nd; 
				} 
				num += dv; 
				cen += 0x40; 
			} while (cen <= ey); 
		} 
	}
}


#pragma code_seg(".text$008AA1DF")
static void SC_DrawQuad(long y1, long x1, char *s, long x0, long y0, long x2, long y2)
{
	long stack[0x70];
	long *sp = stack;
	long d, dy, n = 0;
	d = (x0 - 2 * x1 + x2) >> 2;
	if (d < 0)
		d = -d;
	dy = (y0 - 2 * y1 + y2) >> 2;
	if (dy < 0)
		dy = -dy;
	if (dy > d)
		d = dy;
	while (d > LF(s, 0x2200)) {
		d >>= 2;
		n++;
	}
	for (;;) {
		if (n <= 0) {
			SC_AddLine(s, x0, y0, x2, y2);
			if (sp > stack) {
				long nn, ny2, nx2, ny1, nx1, ny0, nx0;
				nn = *--sp;
				ny2 = *--sp;
				nx2 = *--sp;
				ny1 = *--sp;
				nx1 = *--sp;
				ny0 = *--sp;
				nx0 = *--sp;
				n = nn;
				y2 = ny2;
				x2 = nx2;
				y1 = ny1;
				x1 = nx1;
				y0 = ny0;
				x0 = nx0;
				continue;
			}
			return;
		}
		{
			long xm = (x0 + 2 * x1 + x2 + 2) >> 2;
			long ym = (y0 + 2 * y1 + y2 + 2) >> 2;
			*sp++ = xm;
			*sp++ = ym;
			*sp++ = (x1 + x2 + 1) >> 1;
			*sp++ = (y1 + y2 + 1) >> 1;
			*sp++ = x2;
			*sp++ = y2;
			n--;
			*sp++ = n;
			x1 = (x0 + x1 + 1) >> 1;
			y1 = (y0 + y1 + 1) >> 1;
			x2 = xm;
			y2 = ym;
		}
	}
}
#pragma code_seg()

void *tsi_AllocZero(tsiMemObject *t, long size, long flag);   // 0x0089A822

#pragma code_seg(".text$008AA312")
static void SC_DrawCubic(char *s, long x0, long y0, long x1, long y1, long x2, long y2, long x3, long y3, long n)
{
	long stack[0x90];
	long *sp = stack;
	long d, cnt = 0;
	d = ((x1 - x0 - x3 + x2) * 3 + 4) >> 3;
	if (d < 0)
		d = -d;
	if (n < d)
		n = d;
	d = ((y1 - y0 - y3 + y2) * 3 + 4) >> 3;
	if (d < 0)
		d = -d;
	if (n < d)
		n = d;
	while (n > LF(s, 0x2200)) {
		n >>= 2;
		cnt++;
	}
	for (;;) {
		if (cnt <= 0) {
			SC_AddLine(s, x0, y0, x3, y3);
			if (sp > stack) {
				long c = *--sp;
				long ny3 = *--sp;
				long nx3 = *--sp;
				long ny2 = *--sp;
				long nx2 = *--sp;
				long ny1 = *--sp;
				long nx1 = *--sp;
				long ny0 = *--sp;
				long nx0 = *--sp;
				cnt = c;
				y3 = ny3;
				x3 = nx3;
				y2 = ny2;
				x2 = nx2;
				y1 = ny1;
				x1 = nx1;
				y0 = ny0;
				x0 = nx0;
				continue;
			}
			return;
		}
		{
			long sx = x1 + x2;
			long sy = y1 + y2;
			long mx = (x0 + 3 * sx + x3 + 4) >> 3;
			long my = (y0 + 3 * sy + y3 + 4) >> 3;
			long r2x = (x2 + x3 + 1) >> 1;
			long r2y = (y2 + y3 + 1) >> 1;
			long qx = (sx + 1) >> 1;
			long qy = (sy + 1) >> 1;
			long r1x = (qx + r2x + 1) >> 1;
			long r1y = (qy + r2y + 1) >> 1;
			long l1x, l1y, l2x, l2y;
			*sp++ = mx;
			*sp++ = my;
			*sp++ = r1x;
			*sp++ = r1y;
			*sp++ = r2x;
			*sp++ = r2y;
			*sp++ = x3;
			*sp++ = y3;
			cnt--;
			*sp++ = cnt;
			l1x = (x0 + x1 + 1) >> 1;
			l1y = (y0 + y1 + 1) >> 1;
			l2x = (qx + l1x + 1) >> 1;
			l2y = (qy + l1y + 1) >> 1;
			x1 = l1x;
			y1 = l1y;
			x2 = l2x;
			y2 = l2y;
			x3 = mx;
			y3 = my;
		}
	}
}

#pragma code_seg(".text$008AA4D8")
static void SC_SplitCubic(long ax, long ay, char *s, long bx, long by, long cx, long cy, long dx, long dy)
{
	long n1, n2, n, sx, sy, mx, my, l1x, l1y, qx, qy, r2x, r2y;
	n1 = ((ax - bx - dx + cx) * 3 + 4) >> 3;
	if (n1 < 0)
		n1 = -n1;
	n2 = ((ay - by - dy + cy) * 3 + 4) >> 3;
	if (n2 < 0)
		n2 = -n2;
	n = n1;
	if (n < n2)
		n = n2;
	sx = ax + cx;
	mx = (bx + 3 * sx + dx + 4) >> 3;
	sy = ay + cy;
	my = (by + 3 * sy + dy + 4) >> 3;
	l1x = (bx + ax + 1) >> 1;
	l1y = (by + ay + 1) >> 1;
	n = (n + 2) >> 2;
	qx = (sx + 1) >> 1;
	qy = (sy + 1) >> 1;
	SC_DrawCubic(s, bx, by, l1x, l1y, (qx + l1x + 1) >> 1, (qy + l1y + 1) >> 1, mx, my, n);
	r2x = (cx + dx + 1) >> 1;
	r2y = (cy + dy + 1) >> 1;
	SC_DrawCubic(s, mx, my, (qx + r2x + 1) >> 1, (qy + r2y + 1) >> 1, r2x, r2y, dx, dy, n);
}

#pragma code_seg(".text$008AA5DF")
static void SC_Outline(char *s)
{
	uchar *on = (uchar *)LF(s, 0x2228);
	long *ys = (long *)LF(s, 0x2224);
	long *xs = (long *)LF(s, 0x2220);
	long c = 0;
	if (*(short *)((char *)s + 0x221c) > 0) {
		do {
			long start = ((short *)LF(s, 0x2214))[c];
			long end = ((short *)LF(s, 0x2218))[c];
			long cnt = end - start + 1;
			long i = start;
			long curx, cury;
			if (on[i] == 0) {
				i++;
				while (on[i] == 0)
					i++;
			}
			curx = xs[i];
			cury = ys[i];
			while (cnt > 0) {
				long nx, ny, k;
				i++;
				if (i > end)
					i = start;
				nx = xs[i];
				ny = ys[i];
				if (on[i]) {
					SC_AddLine(s, curx, cury, nx, ny);
					cnt--;
					curx = nx;
					cury = ny;
				} else {
					long j = i + 1;
					if (j > end)
						j = start;
					k = j + 1;
					if (k > end)
						k = start;
					SC_SplitCubic(nx, ny, s, curx, cury, xs[j], ys[j], xs[k], ys[k]);
					curx = xs[k];
					cury = ys[k];
					cnt -= 3;
					i = k;
				}
			}
			c++;
		} while (c < *(short *)((char *)s + 0x221c));
	}
}

#pragma code_seg(".text$008AA716")
void SC_OutlineQ(char *s)
{
	long *xs = (long *)LF(s, 0x2220);
	long *ys = (long *)LF(s, 0x2224);
	uchar *on = (uchar *)LF(s, 0x2228);
	long c = 0;
	while (c < *(short *)((char *)s + 0x221c)) {
		long start = ((short *)LF(s, 0x2214))[c];
		long end = ((short *)LF(s, 0x2218))[c];
		long idx, last, curx, cury, cx, cy;
		long nx, ny, i;
		last = start;
		if (on[start]) {
			curx = xs[start];
			cury = ys[start];
			idx = -1;
			cx = 0;
			cy = 0;
		} else {
			cx = xs[start];
			cy = ys[start];
			curx = xs[end];
			cury = ys[end];
			if (!on[end]) {
				curx = (cx + curx + 1) >> 1;
				cury = (cy + cury + 1) >> 1;
			}
			idx = start;
			last = end;
		}
		for (;;) {
			if (idx >= 0) {
				i = idx + 1;
				last = i;
				if (i > end) {
					last = start;
					i = start;
				}
				nx = xs[i];
				ny = ys[i];
				if (!on[i]) {
					long mx = (nx + cx + 1) >> 1;
					long my = (ny + cy + 1) >> 1;
					SC_DrawQuad(cy, cx, s, curx, cury, mx, my);
					if (i == start)
						break;
					cx = nx;
					cy = ny;
					cury = my;
					curx = mx;
					last = idx;
					idx = i;
					continue;
				}
				SC_DrawQuad(cy, cx, s, curx, cury, nx, ny);
				if (i == start)
					break;
				curx = nx;
				last = i;
				cury = ny;
			}
			for (;;) {
				idx = last + 1;
				i = idx;
				if (i > end) {
					idx = start;
					i = start;
				}
				cx = xs[i];
				cy = ys[i];
				if (!on[i])
					break;
				SC_AddLine(s, curx, cury, cx, cy);
				if (i == start)
					goto nextContour;
				last = i;
				curx = cx;
				cury = cy;
			}
			if (i == start)
				break;
		}
	nextContour:
		c++;
	}
}

#pragma code_seg(".text$008AA8F0")
void *New_ScanConverter(tsiMemObject *mem, short nContours, short *startPts, short *endPts, long *xs, long *ys, uchar *onCurve, uchar dropB, int curveType, uchar b2c, uchar b30, int f34, int f38, int minDepth)
{
	char *s = (char *)tsi_AllocZero(mem, 0x2230, 4);
	long pass, last;
	long *arr;
	long lo = 0, hi = 0, mn, mxv;
	LF(s, 0x222c) = (long)mem;
	BF(s, 0x2208) = f34 != 0;
	BF(s, 0x2207) = f38 != 0;
	BF(s, 0x2204) = dropB;
	LF(s, 0x2200) = dropB ? 4 : 2;
	if (minDepth > LF(s, 0x2200))
		LF(s, 0x2200) = minDepth;
	if (LF(s, 0x2200) > 0x10)
		LF(s, 0x2200) = 0x10;
	BF(s, 0x2205) = b2c;
	BF(s, 0x2206) = b30;
	BF(s, 0x2209) = (b30 != 0 || dropB != 0) ? 1 : 0;
	*(short *)(s + 0x221c) = nContours;
	LF(s, 0x2214) = (long)startPts;
	LF(s, 0x2224) = (long)ys;
	LF(s, 0x220c) = 0;
	LF(s, 0x2210) = 0;
	LF(s, 0x2218) = (long)endPts;
	LF(s, 0x2220) = (long)xs;
	LF(s, 0x2228) = (long)onCurve;
	LF(s, 0x24) = 0;
	last = endPts[nContours - 1];
	arr = xs;
	for (pass = 0; pass < 2; pass++) {
		long i;
		mxv = arr[0];
		mn = mxv;
		for (i = 1; i <= last; i++) {
			long v = arr[i];
			if (v > mxv)
				mxv = v;
			else if (v < mn)
				mn = v;
		}
		if (pass == 0) {
			arr = ys;
			LF(s, 0x38) = mn;
			LF(s, 0x3c) = mxv;
		} else {
			LF(s, 0x40) = mn;
			LF(s, 0x44) = mxv;
		}
	}
	LF(s, 0x48) = 0;
	if (LF(s, 0x3c) - LF(s, 0x38) >= 0xb504 || LF(s, 0x44) - LF(s, 0x40) >= 0xb504)
		LF(s, 0x48) = 1;
	mxv = LF(s, 0x3c);
	mn = LF(s, 0x38);
	for (pass = 0; pass < 2; pass++) {
		long cnt;
		long *blk;
		mn -= 0x40;
		hi = (mxv + 0x40) >> 6;
		lo = mn >> 6;
		cnt = hi - lo + 1;
		if (pass == 0 && BF(s, 0x2209) == 0) {
			blk = 0;
		} else {
			if (cnt > 0x20) {
				blk = (long *)tsi_AllocMem(mem, cnt * 4);
			} else if (pass == 0)
				blk = (long *)(s + 0xdc);
			else
				blk = (long *)(s + 0x4c);
			if (cnt > 0)
				memset(blk, 0, cnt * 4);
		}
		if (pass == 0) {
			LF(s, 0x160) = (long)blk;
			LF(s, 0x15c) = blk ? (long)(blk - lo) : 0;
			LF(s, 0x168) = hi;
			LF(s, 0x164) = lo;
			mxv = LF(s, 0x44);
			mn = LF(s, 0x40);
		} else {
			LF(s, 0xd0) = (long)blk;
			LF(s, 0xcc) = (long)(blk - lo);
			LF(s, 0xd4) = lo;
			LF(s, 0xd8) = hi;
		}
	}
	LF(s, 0x21f8) = 0;
	SC_GrowPool(s);
	LF(s, 0x1c) = 0;
	if (curveType == 3)
		SC_Outline(s);
	else
		SC_OutlineQ(s);
	return s;
}
#pragma code_seg()

// anchor for the static helper whose only caller is the render function
// skip to the edge that closes the current span (non-zero winding); the keys stay in fk/ek
#define SKIP_WINDING(first, endp, fk, ek, cnt) \
	(fk) = (first)->key; \
	(ek) = (endp)->key; \
	(cnt) = (cnt) + (((ek) & 1) + ((fk) & 1)) * 2 - 2; \
	while ((cnt) != 0) { \
		(endp) = (endp)->next; \
		(ek) = (endp)->key; \
		(cnt) = (cnt) + ((ek) & 1) * 2 - 1; \
	}

static __forceinline int BlendCover(int p, int c)
{
	int kc = 0xf82 - (0x3f - c) * (0x3f - c);
	int kp = 0xf82 - (0x3f - p) * (0x3f - p);
	return (p * kp + c * kc) / (kc + kp);
}

#pragma code_seg(".text$008AAB3E")
void SC_Render(char *s, int unused, uchar noRender, void *(*alloc)(void *ctx, long size), void *ctx, int expand, uchar *remap, int widen)
{
	uchar mode = BF(s, 0x2204);
	long minX, maxX, minY, maxY, cx, cy;
	long x0p, x1p, y0p, y1p, width, height, rowBytes, size;
	uchar *buf;
	long y, cnt, fk, ek;
	Node *first, *end;
	if (LF(s, 0x24) == 0)
		SC_Bounds(s);
	minX = LF(s, 0x28);
	if (widen)
		minX -= 0x40;
	maxX = LF(s, 0x2c);
	minY = LF(s, 0x30);
	maxY = LF(s, 0x34);
	cx = (maxX + minX) >> 1;
	cy = (maxY + minY) >> 1;
	LF(s, 0x14) = minX;
	LF(s, 0x10) = maxY + 0x40;
	x0p = minX >> 6;
	x1p = (maxX + 0x40) >> 6;
	y1p = (maxY + 0x40) >> 6;
	y0p = minY >> 6;
	LF(s, 0) = x0p;
	LF(s, 4) = x1p;
	width = x1p - x0p;
	height = y1p - y0p;
	LF(s, 8) = y0p;
	LF(s, 0xc) = y1p;
	rowBytes = width;
	if (!mode)
		rowBytes = (width + 7) / 8;
	LF(s, 0x18) = rowBytes;
	LF(s, 0x1c) = 0;
	if (noRender)
		return;
	size = rowBytes * height;
	LF(s, 0x20) = 0;
	buf = 0;
	if (alloc)
		buf = (uchar *)alloc(ctx, size);
	if (!buf) {
		buf = (uchar *)tsi_AllocZero((tsiMemObject *)LF(s, 0x222c), size, 5);
		LF(s, 0x20) = 1;
	}
	LF(s, 0x1c) = (long)buf;
	{
		long n = size >> 2;
		long i;
		for (i = 0; i < n; i++)
			((long *)buf)[i] = 0;
		for (i <<= 2; i < size; i++)
			buf[i] = 0;
	}
	if (LF(s, 0xd4) <= LF(s, 0xd8) && LF(s, 0xd8) >= y1p)
		LF(s, 0xd8) = y1p - 1;
	if (mode > 0) {
		uchar *row = buf + ((height - 1) - LF(s, 0xd4) + y0p) * rowBytes - x0p;
		for (y = LF(s, 0xd4); y <= LF(s, 0xd8); y++, row -= rowBytes) {
			first = ((Node **)LF(s, 0xcc))[y];
			if (!first)
				continue;
			end = first->next;
			cnt = 0;
			for (;;) {
				long k0, k1, p0, p1;
				SKIP_WINDING(first, end, fk, ek, cnt)
				k1 = ek >> 1;
				k0 = fk >> 1;
				p1 = k1 >> 6;
				p0 = k0 >> 6;
				if (p0 == p1) {
					row[p0] += (uchar)(((k1 & 0x3f) - (k0 & 0x3f)) * 2);
				} else {
					row[p0] += (uchar)((0x3f - (k0 & 0x3f)) * 2);
					p0++;
					if (p0 < p1) {
						if ((long)(row + p0) & 1) {
							row[p0] = 0x7e;
							p0++;
						}
						for (; p0 < p1; p0 += 2)
							*(ushort *)(row + p0) = 0x7e7e;
					}
					row[p1] = (uchar)((k1 & 0x3f) * 2);
				}
				first = end->next;
				if (!first)
					break;
				end = first->next;
				if (!end)
					break;
			}
		}
		for (y = LF(s, 0x164); y <= LF(s, 0x168); y++) {
			uchar *prev = 0;
			uchar carry = 0;
			first = ((Node **)LF(s, 0x15c))[y];
			if (!first)
				continue;
			end = first->next;
			cnt = 0;
			for (;;) {
				long ya, yb, ypa, ypb;
				uchar *ptr;
				SKIP_WINDING(first, end, fk, ek, cnt)
				ya = fk >> 1;
				ypa = ya >> 6;
				yb = ek >> 1;
				ypb = yb >> 6;
				ptr = buf + ((height - 1) - ypa + y0p) * rowBytes + (y - x0p);
				if (prev && prev != ptr) {
					*prev = (uchar)BlendCover(*prev, carry);
					carry = 0;
				}
				if (ypa == ypb) {
					carry += (uchar)(((yb & 0x3f) - (ya & 0x3f)) * 2);
					prev = ptr;
				} else {
					carry += (uchar)((0x3f - (ya & 0x3f)) * 2);
					*ptr = (uchar)BlendCover(*ptr, carry);
					prev = buf + ((height - 1) - ypb + y0p) * rowBytes + (y - x0p);
					carry = (uchar)((yb & 0x3f) * 2);
				}
				first = end->next;
				if (!first)
					break;
				end = first->next;
				if (!end)
					break;
			}
			if (prev)
				*prev = (uchar)BlendCover(*prev, carry);
		}
		if (expand) {
			long i;
			for (i = 0; i < size; i++) {
				int v = buf[i];
				buf[i] = (uchar)((v >> 5) + v * 2);
			}

		} else if (remap) {
			long i;
			for (i = 0; i < size; i++)
				buf[i] = remap[buf[i]];
		}
	} else {
		uchar *row = buf + ((height - 1) - LF(s, 0xd8) + y0p) * rowBytes;
		for (y = LF(s, 0xd8); y >= LF(s, 0xd4); y--, row += rowBytes) {
			first = ((Node **)LF(s, 0xcc))[y];
			if (!first)
				continue;
			end = first->next;
			cnt = 0;
			for (;;) {
				long k0, k1;
				SKIP_WINDING(first, end, fk, ek, cnt)
				k0 = (fk + 0x3e) >> 7;
				k1 = (ek + 0x40) >> 7;
				if (k0 < k1) {
					long a = k0 - x0p;
					long b = (k1 - 1) - x0p;
					long ba = a >> 3, bb = b >> 3;
					if (ba == bb) {
						row[ba] |= (uchar)((0xff >> (a & 7)) & (0xff80 >> (b & 7)));
					} else {
						row[ba] |= (uchar)(0xff >> (a & 7));
						ba++;
						if ((long)(row + ba) & 1) {
							row[ba] = 0xff;
							ba++;
						}
						for (; ba < bb; ba += 2)
							*(ushort *)(row + ba) = 0xffff;
						row[bb] = (uchar)(0xff80 >> (b & 7));
					}
				}
				first = end->next;
				if (!first)
					break;
				end = first->next;
				if (!end)
					break;
			}
		}
		if (BF(s, 0x2205)) {
			long dropped = 0;
			for (y = LF(s, 0xd4) + 1; y < LF(s, 0xd8); y++) {
				long rowOff = ((height - 1) - (y - y0p)) * rowBytes;
				first = ((Node **)LF(s, 0xcc))[y];
				if (!first)
					continue;
				end = first->next;
				if (!end)
					continue;
				cnt = 0;
				for (;;) {
					long k0, k1;
					SKIP_WINDING(first, end, fk, ek, cnt)
					k0 = fk >> 1;
					k1 = ek >> 1;
					if (k1 - k0 < 0x40) {
						long col = ((k1 + k0 - 0x40) >> 7) - x0p;
						long col2 = col + 1;
						if (col < 0)
							col = 0;
						if (col2 >= width)
							col2 = width - 1;
						if (!(buf[rowOff + (col >> 3)] & (0x80 >> (col & 7))) &&
						    !(buf[rowOff + (col2 >> 3)] & (0x80 >> (col2 & 7)))) {
							long a = fk >> 1;
							long b = end->key >> 1;
							long mid = a > cx ? a + b - 2 : a + b + 1;
							mid = ((mid >> 1) >> 6) - x0p;
							dropped = 1;
							buf[rowOff + (mid >> 3)] |= (uchar)(0x80 >> (mid & 7));
						}
					}
					first = end->next;
					if (!first)
						break;
					end = first->next;
					if (!end)
						break;
				}
			}
			LF(s, 0x220c) |= dropped;
		}
		if (BF(s, 0x2206)) {
			long dropped = 0;
			for (y = LF(s, 0x164) + 1; y < LF(s, 0x168); y++) {
				long col = y - x0p;
				first = ((Node **)LF(s, 0x15c))[y];
				if (!first)
					continue;
				end = first->next;
				if (!end)
					continue;
				cnt = 0;
				for (;;) {
					long k0, k1;
					SKIP_WINDING(first, end, fk, ek, cnt)
					k0 = fk >> 1;
					k1 = ek >> 1;
					if (k1 - k0 < 0x40) {
						long r0 = (k1 + k0 - 0x40) >> 7;
						long r1 = r0 + 1;
						long cb;
						uchar mask;
						if (r0 < y0p)
							r0 = y0p;
						if (r1 >= y1p)
							r1 = y1p - 1;
						cb = col >> 3;
						mask = (uchar)(0x80 >> (col & 7));
						if (!(buf[((height - 1) - (r0 - y0p)) * rowBytes + cb] & mask) &&
						    !(buf[((height - 1) - (r1 - y0p)) * rowBytes + cb] & mask)) {
							long a = fk >> 1;
							long b = end->key >> 1;
							long mid = a > cy ? a + b - 2 : a + b + 1;
							mid = (mid >> 1) >> 6;
							buf[((height - 1) - (mid - y0p)) * rowBytes + cb] |= mask;
							dropped = 1;
						}
					}
					first = end->next;
					if (!first)
						break;
					end = first->next;
					if (!end)
						break;
				}
			}
			LF(s, 0x2210) |= dropped;
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft returned buf (orig is void), used the start-up widen flag (arg 8) for the post-pass expand test (orig tests arg 6), skipped the winding count only once per column in the gray vertical pass, clamped col before computing col2, and dropped +y0p in the vertical dropout store
// improves: 008AAB3E

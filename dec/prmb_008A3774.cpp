// flags: o1
// NM 008A28F8 MergeGlyphs: orig 834 B, ours 833 B, 96 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A3343 New_T1Cache: orig 679 B, ours 661 B, 182 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A35EA T1AddZones: orig 394 B, ours 388 B, 150 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A3774 T1ScaleStems: orig 743 B, ours 815 B, 479 diff lines; register arg (cache in esi); transcribed with goto-free loops, register allocation and spills differ
// NM 008A3A5B T1StemsA: orig 248 B, ours 256 B, 132 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A3B53 T1StemsB: orig 688 B, ours 640 B, 313 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A3E03 T1StemMerge: orig 311 B, ours 292 B, 191 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A3F3A T1StemOut: orig 252 B, ours 250 B, 121 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A489C T1HintDriver: orig 8541 B, ours 75 B, 62 diff lines; stand-in anchor only (the real function is 8541 B and was not attempted)
// NM 008A69F9 T1SetupHints: orig 764 B, ours 837 B, 353 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// T2K Type 1 hinting support and glyph merge (glyph.c / t1.c, names inferred). Raw-offset accessors keep the layout honest.
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void *tsi_AllocZero(tsiMemObject *t, long size, long flag);   // 0x0089A822
void tsi_FreeMem(tsiMemObject *t, void *p);   // 0x0089A7C6
long FixMul16(long a, long b);   // 0x008A1C52
long FixDiv16(long a, long b);   // 0x008A1D6C

#define LF(c, o) (*(long *)((char *)(c) + (o)))
#define SF(c, o) (*(short *)((char *)(c) + (o)))
#define PF(c, o) (*(char **)((char *)(c) + (o)))

struct GlyphM {
	tsiMemObject *mem;      // 0
	short f4;
	char pad6;
	char pad7;
	long f8;
	char padc[8];
	char inl14[0x20];       // +0x14 inline contour storage
	short f34;
	short nContours;        // +0x36
	short nPoints;          // +0x38
	char pad3a[2];
	short *sp;              // +0x3c
	short *ep;              // +0x40
	short *x;               // +0x44
	short *y;               // +0x48
	uchar *onCurve;         // +0x4c
	long *oox;              // +0x50
	long *ooy;              // +0x54
};

#pragma code_seg(".text$008A28F8")
void MergeGlyphs(GlyphM **gp, GlyphM *comp, unsigned long flags, long arg1, long arg2)
{
	GlyphM *g = *gp;
	if (g == 0) {
		g = comp;
		if (flags & 2) {
			long dx = arg1;
			long dy = arg2;
			if (flags & 4) {
				dx = (dx + 0x20) & 0xffffffc0;
				dy = (dy + 0x20) & 0xffffffc0;
			}
			if (dx || dy) {
				int n = g->nPoints;
				int i;
				for (i = 0; i < n; i++) {
					g->oox[i] += dx;
					g->ooy[i] += dy;
				}
			}
		}
		*gp = g;
	} else {
		int np = g->nPoints + comp->nPoints;
		int nc = comp->nContours + g->nContours;
		int n4 = np + 4;
		long *oox, *ooy;
		short *x, *y, *sp, *ep;
		uchar *on;
		long dx, dy;
		int i, k;
		oox = (long *)tsi_AllocMem(g->mem, n4 * 13);
		ooy = oox + n4;
		x = (short *)(ooy + n4);
		y = x + n4;
		on = (uchar *)(y + n4);
		sp = (short *)tsi_AllocMem(g->mem, nc * 4);
		ep = sp + nc;
		g->f8 = np;
		g->f4 = nc;
		for (i = 0; i < g->nPoints; i++) {
			oox[i] = g->oox[i];
			ooy[i] = g->ooy[i];
			on[i] = g->onCurve[i];
		}
		if (!(flags & 0x200)) {
			oox[np] = g->oox[g->nPoints];
			ooy[np] = g->ooy[g->nPoints];
			oox[np + 1] = g->oox[g->nPoints + 1];
			ooy[np + 1] = g->ooy[g->nPoints + 1];
		}
		if (flags & 2) {
			dx = arg1;
			dy = arg2;
			if (flags & 4) {
				dx = (dx + 0x20) & 0xffffffc0;
				dy = (dy + 0x20) & 0xffffffc0;
			}
		} else {
			dx = g->oox[arg1] - comp->oox[arg2];
			dy = g->ooy[arg1] - comp->ooy[arg2];
		}
		k = 0;
		for (i = g->nPoints; i < np; i++) {
			oox[i] = comp->oox[k] + dx;
			ooy[i] = comp->ooy[k] + dy;
			on[i] = comp->onCurve[k];
			k++;
		}
		for (i = 0; i < g->nContours; i++) {
			sp[i] = g->sp[i];
			ep[i] = g->ep[i];
		}
		k = 0;
		for (i = g->nContours; i < nc; i++) {
			sp[i] = comp->sp[k] + g->nPoints;
			ep[i] = comp->ep[k] + g->nPoints;
			k++;
		}
		g->nPoints = (short)np;
		g->nContours = (short)nc;
		if ((long)g->oox == LF(g->mem, 0x54))
			LF(g->mem, 0x8c) = 1;
		else
			tsi_FreeMem(g->mem, g->oox);
		if (g->sp != (short *)g->inl14)
			tsi_FreeMem(g->mem, g->sp);
		g->oox = oox;
		g->ooy = ooy;
		g->x = x;
		g->y = y;
		g->onCurve = on;
		g->sp = sp;
		g->ep = ep;
		g->f34 = comp->f34;
	}
}

#pragma code_seg(".text$008A3343")
void *New_T1Cache(tsiMemObject *mem, short size)
{
	char *c = (char *)tsi_AllocMem(mem, 0x378);
	LF(c, 0) = (long)mem;
	LF(c, 0x1c) = size;
	LF(c, 4) = -1;
	LF(c, 8) = -1;
	LF(c, 0xc) = -1;
	LF(c, 0x10) = -1;
	LF(c, 0x100) = -1;
	LF(c, 0x104) = -1;
	LF(c, 0x10c) = -1;
	LF(c, 0x110) = 0;
	LF(c, 0x2a4) = -1;
	LF(c, 0x2a8) = -1;
	LF(c, 0x294) = 0;
	LF(c, 0x298) = 0;
	LF(c, 0x29c) = 0;
	LF(c, 0x2a0) = 0;
	SF(c, 0x2ac) = 0;
	LF(c, 0x31c) = 0x40;
	LF(c, 0x320) = 0x20;
	LF(c, 0x324) = 0xffffffc0;
	LF(c, 0x14) = 0;
	LF(c, 0x18) = 0;
	SF(c, 0x34c) = 0;
	LF(c, 0x328) = 1;
	SF(c, 0x332) = 0;
	SF(c, 0x33a) = 0;
	SF(c, 0x34e) = 0;
	SF(c, 0x350) = 0;
	LF(c, 0x2c0) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x2c4) = 0x14;
	SF(c, 0x2c6) = 0;
	memset((void *)LF(c, 0x2c0), 0, 0x28);
	LF(c, 0x2c8) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x2cc) = 0x14;
	SF(c, 0x2ce) = 0;
	memset((void *)LF(c, 0x2c8), 0, 0x28);
	LF(c, 0x2e0) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x2e4) = 0x14;
	SF(c, 0x2e6) = 0;
	LF(c, 0x2e8) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x2ec) = 0x14;
	SF(c, 0x2ee) = 0;
	LF(c, 0x2d0) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x2d4) = 0x14;
	SF(c, 0x2d6) = 0;
	memset((void *)LF(c, 0x2d0), 0, 0x28);
	LF(c, 0x2d8) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x2dc) = 0x14;
	SF(c, 0x2de) = 0;
	memset((void *)LF(c, 0x2d8), 0, 0x28);
	LF(c, 0x32c) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x330) = 0x14;
	SF(c, 0x332) = 0;
	LF(c, 0x334) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x338) = 0x14;
	SF(c, 0x33a) = 0;
	LF(c, 0x33c) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x340) = 0x14;
	SF(c, 0x342) = 0;
	LF(c, 0x344) = (long)tsi_AllocMem(mem, 0x28);
	SF(c, 0x348) = 0x14;
	SF(c, 0x34a) = 0;
	SF(c, 0x352) = 0x14;
	SF(c, 0x354) = 0x14;
	LF(c, 0x358) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x35c) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x360) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x364) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x368) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x36c) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x370) = (long)tsi_AllocMem(mem, 0x28);
	LF(c, 0x374) = (long)tsi_AllocMem(mem, 0x28);
	return c;
}

struct Zone { long lo, hi, v; };

#pragma code_seg(".text$008A35EA")
void T1AddZones(void *c, long scale, long *vals, int n, long x, Zone *z, int *outN)
{
	int i, k, j;
	long v, lo, hi, lo2, hi2, snap;
	for (i = 0; i < n; i++) {
		v = FixMul16(vals[i], scale);
		lo = v - 0x10;
		hi = v + 0x10;
		if (i > 0 && z[i - 1].hi > lo) {
			if (z[i - 1].hi > v)
				z[i - 1].hi = v;
			if (lo < z[i - 1].v)
				lo = z[i - 1].v;
			z[i - 1].hi = (z[i - 1].hi + lo) >> 1;
			lo = z[i - 1].hi;
		}
		z[i].lo = lo;
		z[i].hi = hi;
		z[i].v = v;
	}
	if (x <= 0) {
		*outN = n;
		return;
	}
	v = FixMul16(x, scale);
	snap = LF(c, 0x31c);
	if (v >= snap)
		snap = (LF(c, 0x320) + v) & LF(c, 0x324);
	lo2 = v - 0x17;
	if (lo2 <= snap - 0x2e)
		lo2 = snap - 0x2e;
	if (lo2 > v)
		lo2 = v;
	hi2 = v + 0x46;
	if (!(hi2 < snap + 0x58))
		hi2 = snap + 0x58;
	if (hi2 < v)
		hi2 = v;
	k = 0;
	for (j = 0; j < n; j++) {
		if (z[j].v < lo2 || z[j].v > hi2) {
			z[k] = z[j];
			k++;
		} else {
			if (z[j].lo < lo2)
				lo2 = z[j].lo;
			if (z[j].hi > hi2)
				hi2 = z[j].hi;
		}
	}
	j = k - 1;
	while (j >= 0 && z[j].v > v) {
		z[j + 1] = z[j];
		j--;
	}
	if (j >= 0 && lo2 < z[j].hi)
		lo2 = z[j].hi;
	j++;
	if (j < k && hi2 > z[j].lo)
		hi2 = z[j].hi;
	z[j].hi = hi2;
	z[j].lo = lo2;
	z[j].v = v;
	*outN = k + 1;
}

struct StemRec { short *a; short w4; ushort n; long *b; long *d; short *idx; long *o; };

#pragma code_seg(".text$008A3774")
static void T1ScaleStems(char *c)
{
    long scale = LF(c, 0xc);
    long base = LF(c, 0x14);
    long i = 0;
    long off30, off2c, pass;
    if (SF(c, 0x2ac) > 0)
    {
        off30 = 0;
        off2c = 0;
        pass = 0;
        for (;;)
        {
            StemRec *r;
            short diff;
            short *a;
            long *b, *d, *o;
            short *idx;
            ushort n;
            uchar flag;
            int cnt, res, k, j;
            long first, firstV;
            again:
            r = (StemRec *)(PF(c, pass ? 0x304 : 0x300) + off30);
            diff = r->n - *(short *)(PF(c, pass ? 0x30c : 0x308) + i * 8 + 6) - *(short *)(PF(c, pass ? 0x318 : 0x314) + off2c + 0xe);
            n = r->n;
            o = r->o;
            a = r->a;
            b = r->b;
            idx = r->idx;
            d = r->d;
            if (n == 0)
            {
                *o = scale;
                *d = base;
                res = 0;
                goto done;
            }
            flag = (short)n > diff;
            if (flag)
            {
                cnt = diff;
                for (j = 0; j < cnt; j++)
                {
                    idx[j] = (short)j;
                }
                k = cnt;
                if (cnt < (short)n)
                {
                    short *p = &idx[cnt - 1];
                    do
                    {
                        short v = a[k];
                        j = k;
                        if (cnt > 0)
                        {
                            short *q = p;
                            do
                            {
                                if (!(v < a[*q]))
                                {
                                    break;
                                }
                                q[1] = q[0];
                                j--;
                                q--;
                            }
                            while (j > 0);
                        }
                        idx[j] = (short)k;
                        p++;
                        k++;
                    }
                    while (k < (short)n);
                }
                first = a[idx[0]];
                idx[0] = (short)first;
                firstV = b[idx[0]];
            }
            else
            {
                first = a[0];
                idx[0] = (short)first;
                firstV = b[0];
            }
            *o = scale;
            *d = firstV - FixMul16((short)first, scale);
            {
                int cn = (short)n;
                int w = 1;
                k = 1;
                if (cn > 1)
                {
                    long *op = o;
                    long *dp = d;
                    do
                    {
                        short v;
                        int dlt;
                        if (flag)
                        {
                            v = idx[k];
                        }
                        else
                        {
                            v = a[k];
                        }
                        dlt = v - (short)first;
                        if (dlt > 0)
                        {
                            long q;
                            idx[w] = v;
                            first = v;
                            q = FixDiv16(b[k] - firstV, dlt);
                            o[w] = q;
                            firstV = b[k];
                            d[w] = firstV - FixMul16((short)first, q);
                            if (o[w] == op[w - 1] && d[w] == dp[w - 1])
                            {
                                idx[w - 1] = (short)first;
                                goto skip;
                            }
                            w++;
                        }
                        skip:
                        op++;
                        dp++;
                        k++;
                    }
                    while (k < cn);
                }
                o[w] = scale;
                d[w] = firstV - FixMul16((short)first, scale);
                if (o[w] == o[w - 1] && d[w] == d[w - 1])
                {
                    res = w - 1;
                }
                else
                {
                    res = w;
                }
            }
            done:
            if (pass == 0)
            {
                SF(c, 0x2f0 + 0) = 0;
                *(short *)(PF(c, 0x2f0) + i * 2) = (short)res;
                scale = LF(c, 0x10);
                base = LF(c, 0x18);
                pass = 1;
                goto again;
            }
            *(short *)(PF(c, 0x2f8) + i * 2) = (short)res;
            off2c += 0x10;
            off30 += 0x18;
            i++;
            if (i >= SF(c, 0x2ac))
            {
                break;
            }
            pass = 0;
            scale = LF(c, 0xc);
            base = LF(c, 0x14);
        }
    }
}


#pragma code_seg(".text$008A3A5B")
static void T1StemsA(int i, char *c, int end, short *arr, long *out, int k)
{
	for (; i < end; i += 2) {
		short s0 = arr[i];
		short s1 = arr[i + 1];
		long v = FixMul16(s1 - s0, LF(c, 0xc));
		long cnt = LF(c, 0x29c);
		long j = 0;
		long zone, snap, lo, wd;
		if (cnt > 0 && v >= LF(c, 0x114)) {
			long *p = (long *)(c + 0x118);
			while (v > *p) {
				j++;
				p += 3;
				if (j >= cnt)
					break;
			}
		}
		zone = LF(c, 0x11c + j * 12);
		snap = LF(c, 0x31c);
		if (zone >= snap)
			snap = (LF(c, 0x320) + zone) & LF(c, 0x324);
		if (k >= 0) {
			long a = arr[k + 1];
			long b = arr[k];
			lo = (s0 - a - b + s1) >> 1;
			wd = out[k + 1] - snap + out[k];
		} else {
			lo = (s1 + s0 + 1) >> 1;
			wd = (1 - snap) >> 1;
		}
		v = FixMul16((short)lo, LF(c, 0xc));
		v = (v + LF(c, 0x320) + wd) & LF(c, 0x324);
		out[i] = v;
		out[i + 1] = v + snap;
	}
}

#pragma code_seg(".text$008A3B53")
static void T1StemsB(int i, char *c, int end, short *arr, long *out, int k)
{
	long jA = 0, limA = 0, jB = 0, limB = 0;
	long half = LF(c, 0x100) >> 1;
	long f1 = 0, f2 = 0, flags;
	long snapW, hiPos = 0, loPos = 0;
	int idx;
	if (half > 0) {
		limA = 1;
		limB = half;
		jB = 1;
	}
	for (; i < end; i += 2) {
		long v0 = (ushort)arr[i];
		short v1 = arr[i + 1];
		long v;
		flags = 0;
		if (jA < limA) {
			long *p;
			v = FixMul16((short)v0, LF(c, 0x10));
			p = (long *)(c + 0x24 + jA * 12);
			while (v > *p) {
				jA++;
				p += 3;
				if (jA >= limA)
					break;
			}
			if (jA < limA && v >= LF(c, 0x20 + jA * 12)) {
				long z28;
				flags = 1;
				if (LF(c, 0x328) == 0) {
					long t1 = (LF(c, 0x28 + jA * 12) + LF(c, 0x320) - v) & LF(c, 0x324);
					long t2 = (LF(c, 0x28 + jA * 12) + LF(c, 0x320)) & LF(c, 0x324);
					hiPos = t2 - t1;
				}
			}
		}
		if (jB < limB) {
			long *p;
			v = FixMul16(v1, LF(c, 0x10));
			p = (long *)(c + 0x24 + jB * 12);
			while (v > *p) {
				jB++;
				p += 3;
				if (jB >= limB)
					break;
			}
			if (jB < limB && v >= LF(c, 0x20 + jB * 12)) {
				flags |= 2;
				if (LF(c, 0x328) == 0) {
					long t1;
					long dd = v - LF(c, 0x28 + jB * 12);
					long t0 = LF(c, 0x320);
					if (dd < t0 && dd >= LF(c, 0x110))
						t1 = LF(c, 0x31c);
					else
						t1 = (t0 + dd) & LF(c, 0x324);
					loPos = ((LF(c, 0x28 + jB * 12) + LF(c, 0x320)) & LF(c, 0x324)) + t1;
				}
			}
		}
		if (v1 == (short)v0) {
			snapW = 0;
		} else {
			long cnt, j2 = 0;
			v = FixMul16(v1 - (short)v0, LF(c, 0x10));
			cnt = LF(c, 0x2a0);
			if (cnt > 0 && v >= LF(c, 0x1a4)) {
				long *p = (long *)(c + 0x1a8);
				while (v > *p) {
					j2++;
					p += 3;
					if (j2 >= cnt)
						break;
				}
			}
			v = LF(c, 0x1ac + j2 * 12);
			snapW = LF(c, 0x31c);
			if (v >= snapW)
				snapW = (LF(c, 0x320) + v) & LF(c, 0x324);
		}
		switch (flags) {
		case 0: {
			long a, b2;
			if (k >= 0) {
				a = (v1 - arr[k + 1] - arr[k] + (short)v0);
				b2 = out[k + 1] - snapW + out[k];
			} else {
				a = (v1 + (short)v0 + 1) >> 1;
				b2 = (1 - snapW) >> 1;
			}
			v = FixMul16((short)a, LF(c, 0x10));
			v = (v + LF(c, 0x320) + b2) & LF(c, 0x324);
			out[i] = v;
			out[i + 1] = v + snapW;
			break;
		}
		case 1:
			out[i] = hiPos;
			out[i + 1] = hiPos + snapW;
			break;
		case 2:
			out[i] = loPos - snapW;
			out[i + 1] = loPos;
			break;
		case 3:
			out[i] = hiPos;
			out[i + 1] = loPos;
			break;
		}
	}
}

#pragma code_seg(".text$008A3E03")
static void T1StemMerge(short *cntP, long *out, short *arr, char *c, short *cntP2, short *arr2, long *out2, short *src, short *src2, short *cntB, short *cntB2)
{
	int pass = 0;
	int n = *cntP;
	for (;;) {
		int kk = 0;
		int i = 0;
		int nstart = n;
		if (*cntB > 0) {
			int end = n + 2;
			short *q = arr + n + 1;
			do {
				short lo, hi;
				short *e;
				q[-1] = src[i];
				q[0] = src[i + 1];
				hi = q[0];
				lo = q[-1];
				if (kk < nstart) {
					e = arr + kk + 1;
					while (lo > *e) {
						kk += 2;
						e += 2;
						if (kk >= nstart)
							break;
					}
				}
				if (pass == 0) {
					int k2 = kk;
					if (kk >= nstart || hi <= arr[kk])
						k2 = 0;
					T1StemsA(n, c, end, arr, out, k2);
				} else {
					int k2 = kk;
					if (kk >= nstart || hi <= arr[kk])
						k2 = 0;
					T1StemsB(n, c, end, arr, out, k2);
				}
				n += 2;
				i += 2;
				q += 2;
				end += 2;
			} while (i < *cntB);
		}
		*cntP = (short)n;
		if (pass)
			break;
		arr = arr2;
		out = out2;
		n = *cntP2;
		cntP = cntP2;
		cntB = cntB2;
		pass = 1;
		src = src2;
	}
}

#pragma code_seg(".text$008A3F3A")
static void T1StemOut(short *cntP, short *so, short *idx, char *c, short *cntP2, long *lo, short *so2, long *lo2, short *src, short *src2, short *idx2, short *arr28, short *arr28b, short *cntA, short *cntA2)
{
	int n = *cntP;
	int flag = 0;
	for (;;) {
		int j = 0;
		if (*cntA > 0) {
			long dArr = (char *)arr28 - (char *)src;
			long dIdx = (char *)idx - (char *)src;
			for (; j < *cntA; j++, src++) {
				long v, w, e;
				short ix = *(short *)(dIdx + (long)src);
				so[n] = so[ix] + *src;
				v = FixMul16(*src, flag ? LF(c, 0x10) : LF(c, 0xc));
				w = *(short *)(dArr + (long)src) << 2;
				if (v < w && v > -w)
					e = 0;
				else
					e = (LF(c, 0x320) + v) & LF(c, 0x324);
				lo[n] = lo[*(short *)(dIdx + (long)src)] + e;
				n++;
			}
		}
		*cntP = (short)n;
		if (flag)
			break;
		so = so2;
		cntP = cntP2;
		src = src2;
		idx = idx2;
		arr28 = arr28b;
		n = *cntP;
		lo = lo2;
		cntA = cntA2;
		flag = 1;
	}
}

/// The 8541-byte hint driver (0x8A489C, cache in eax) is the only caller of the statics above; this stand-in keeps them referenced.
#pragma code_seg(".text$008A489C")
static void T1HintDriver(char *c)
{
	short *a = (short *)LF(c, 0x2f0);
	long *b = (long *)LF(c, 0x2c0);
	short *d = (short *)LF(c, 0x2f8);
	T1ScaleStems(c);
	T1StemMerge(a, b, d, c, a, d, b, d, d, a, a);
	T1StemOut(a, d, d, c, a, b, d, b, d, d, d, d, d, a, a);
}

#pragma code_seg(".text$008A69F9")
void T1SetupHints(char *c, long n, long a, long b, long d, long *vals, long k20, long k24, long *arr28, long *arr2c, long n30, long n34)
{
	long half, i, k, swapped;
	Zone *z;
	Zone tmp;
	LF(c, 0x104) = a;
	LF(c, 0x108) = b;
	LF(c, 0x100) = n;
	LF(c, 0x10c) = d;
	LF(c, 0x110) = FixMul16(d, LF(c, 0x10));
	for (i = 0; i < n; i++)
		LF(c, 0xc8 + i * 4) = vals[i];
	half = n >> 1;
	z = (Zone *)(c + 0x20);
	for (i = 0; i < n; i += 2) {
		short s;
		if (i == 0)
			s = 0;
		else
			s = SF(c, 0xc8 + i * 4);
		z[i / 2].v = FixMul16(s, LF(c, 0x10));
		z[i / 2].lo = FixMul16((short)(SF(c, 0xc8 + i * 4) - (short)LF(c, 0x104)), LF(c, 0x10));
		z[i / 2].hi = FixMul16((short)(SF(c, 0xcc + i * 4) + (short)LF(c, 0x104)), LF(c, 0x10));
	}
	swapped = 0;
	do {
		swapped = 0;
		for (k = half - 2; k >= 0; k--) {
			if (z[k].lo > z[k + 1].lo) {
				tmp = z[k];
				z[k] = z[k + 1];
				z[k + 1] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);
	if (SF(c, 0x34c) > 0 && half > 0) {
		long t = LF(c, 0x28) - 0x10;
		if (LF(c, 0x20) > t)
			LF(c, 0x20) = t;
		if (half > 1) {
			for (k = 0; k < half - 1; k++) {
				long mid = (z[k].hi + z[k + 1].lo) >> 1;
				long u = z[k].v + 0x10;
				if (u > mid)
					u = mid;
				if (z[k].hi < u)
					z[k].hi = u;
				u = z[k + 1].v - 0x10;
				if (u < mid)
					u = mid;
				if (z[k + 1].lo > u)
					z[k + 1].lo = u;
			}
		}
		{
			long u = z[half - 1].v + 0x10;
			if (z[half - 1].hi < u)
				z[half - 1].hi = u;
		}
	}
	do {
		swapped = 0;
		for (k = half - 2; k >= 0; k--) {
			if (z[k].lo > z[k + 1].lo) {
				tmp = z[k];
				z[k] = z[k + 1];
				z[k + 1] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);
	if (SF(c, 0x34c) > 0)
		LF(c, 0x328) = LF(c, 8) < LF(c, 0x108);
	else
		LF(c, 0x328) = LF(c, 8) < FixMul16(LF(c, 0x108), LF(c, 0x1c));
	if (n30 > 0) {
		for (i = 0; i < n30; i++)
			LF(c, 0x264 + i * 4) = arr28[i];
		LF(c, 0x294) = n30;
	} else
		LF(c, 0x294) = 0;
	if (n34 > 0) {
		for (i = 0; i < n34; i++)
			LF(c, 0x234 + i * 4) = arr2c[i];
		LF(c, 0x298) = n34;
	} else
		LF(c, 0x298) = 0;
	LF(c, 0x2a4) = k24;
	LF(c, 0x2a8) = k20;
	T1AddZones(c, LF(c, 0xc), (long *)(c + 0x264), LF(c, 0x294), k20, (Zone *)(c + 0x114), (int *)(c + 0x29c));
	T1AddZones(c, LF(c, 0x10), (long *)(c + 0x234), LF(c, 0x298), k24, (Zone *)(c + 0x1a4), (int *)(c + 0x2a0));
	T1HintDriver(c);
}
#pragma code_seg()
#pragma code_seg()

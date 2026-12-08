// flags: o1
// NM 008AC012 fnt_ISECT: orig 600 B, ours 598 B, 296 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008AC6B8 fnt_IUP: orig 570 B, ours 602 B, 379 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008ADB27 fnt_MIRP: orig 495 B, ours 494 B, 87 diff lines; helper 8AD9B0 takes registers in the original (declared plain here)
// NM 008AD0E6 fnt_AlignRelFit: orig 557 B, ours 545 B, 287 diff lines; calls register-argument helpers 8AB4DD/8AB800/8AB6E6/8ABC6F declared plain, semantics guessed in the middle
// T2K TrueType interpreter instruction handlers (fnt.c style, names inferred). All take the graphics-state pointer.
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
unsigned char FixMul16(long a, long b);   // 0x008A1C52
long FixDiv16(long a, long b);   // 0x008A1D6C

#define LF(c, o) (*(long *)((char *)(c) + (o)))
#define SF(c, o) (*(short *)((char *)(c) + (o)))
#define PF(c, o) (*(char **)((char *)(c) + (o)))

#pragma code_seg(".text$008AC012")
void fnt_ISECT(char *gs)
{
	long *sp = (long *)LF(gs, 0x20);
	long *ax0 = (long *)LF(LF(gs, 8), 0);
	long *ay0 = (long *)LF(LF(gs, 8), 4);
	long *ax1 = (long *)LF(LF(gs, 0xc), 0);
	long *ay1 = (long *)LF(LF(gs, 0xc), 4);
	long A, B, C, D, pt;
	long xa0, ya0, dxa, dya, xb0, yb0, dxb, dyb;
	long N, Dn, t, m;
	long *ox, *oy;
	sp--;
	A = *sp;
	sp--;
	B = *sp;
	xa0 = ax0[B];
	ya0 = ay0[B];
	dxa = ax0[A] - xa0;
	dya = ay0[A] - ya0;
	sp--;
	C = *sp;
	sp--;
	D = *sp;
	xb0 = ax1[D];
	dxb = ax1[C] - xb0;
	yb0 = ay1[D];
	dyb = ay1[C] - yb0;
	sp--;
	LF(gs, 0x20) = (long)sp;
	pt = *sp;
	((uchar *)LF(LF(gs, 0x10), 0x28))[pt] |= 3;
	ox = (long *)LF(LF(gs, 0x10), 0);
	oy = (long *)LF(LF(gs, 0x10), 4);
	if (dya == 0) {
		if (dxb == 0) {
			ox[pt] = xb0;
			oy[pt] = ya0;
			return;
		}
		N = yb0 - ya0;
		Dn = -dyb;
	} else if (dxa == 0) {
		if (dyb == 0) {
			ox[pt] = xa0;
			oy[pt] = yb0;
			return;
		}
		N = xb0 - xa0;
		Dn = -dxb;
	} else {
		long adx = dxa < 0 ? -dxa : dxa;
		long ady = dya < 0 ? -dya : dya;
		if (adx > ady) {
			m = FixDiv16(dya, dxa);
			N = (yb0 - ya0) - FixMul16(xb0 - xa0, m);
			Dn = FixMul16(dxb, m) - dyb;
		} else {
			m = FixDiv16(dxa, dya);
			N = FixMul16(yb0 - ya0, m) + (xa0 - xb0);
			Dn = dxb - FixMul16(dyb, m);
		}
	}
	if (Dn != 0) {
		long an = N < 0 ? -N : N;
		long ad = Dn < 0 ? -Dn : Dn;
		if (an < ad) {
			t = FixDiv16(N, Dn);
			ox[pt] = FixMul16(dxb, t) + xb0;
			oy[pt] = FixMul16(dyb, t) + yb0;
		} else if (N != 0) {
			t = FixDiv16(Dn, N);
			ox[pt] = FixDiv16(dxb, t) + xb0;
			oy[pt] = FixDiv16(dyb, t) + yb0;
		} else {
			ox[pt] = xb0;
			oy[pt] = yb0;
		}
	} else {
		ox[pt] = ((dxb >> 1) + xb0 + (dxa >> 1) + xa0) >> 1;
		oy[pt] = ((dyb >> 1) + yb0 + (dya >> 1) + ya0) >> 1;
	}
}

#pragma code_seg(".text$008AC6B8")
void fnt_IUP(char *gs)
{
	char *el = PF(gs, 0x10);
	uchar *flags = (uchar *)LF(el, 0x28);
	long *arr, *orig;
	short *sh;
	long mask;
	long c = 0;
	if (*(uchar *)(gs + 4) & 1) {
		orig = (long *)LF(el, 8);
		arr = (long *)LF(el, 0);
		mask = 1;
		sh = (short *)LF(el, 0x10);
	} else {
		orig = (long *)LF(el, 0xc);
		arr = (long *)LF(el, 4);
		mask = 2;
		sh = (short *)LF(el, 0x14);
	}
	while (c < SF(el, 0x1c)) {
		long start = ((short *)LF(el, 0x20))[(short)c];
		long end = ((short *)LF(el, 0x24))[(short)c];
		long p = start;
		long first, cur, nxt, lo, hi, q;
		while (!(flags[p] & mask)) {
			if (p > end)
				goto nextc;
			p++;
		}
		if (p > end)
			goto nextc;
		first = p;
		for (;;) {
			cur = p;
			for (;;) {
				if (p == end)
					p = start;
				else
					p++;
				if (first == p)
					goto nextc;
				if (!(flags[p] & mask))
					break;
				cur = p;
			}
			nxt = p;
			for (;;) {
				if (nxt == end)
					nxt = start;
				else
					nxt++;
				if (flags[nxt] & mask)
					break;
			}
			if (sh[cur] < sh[nxt]) {
				lo = cur;
				hi = nxt;
			} else {
				lo = nxt;
				hi = cur;
			}
			{
				long dlo = arr[lo] - orig[lo];
				long range = sh[hi] - sh[lo];
				long dhi, srange, base = sh[lo];
				if (range != 0) {
					dhi = arr[hi] - orig[hi];
					srange = arr[hi] - arr[lo];
					if (range < 0x8000 && srange < 0x8000) {
						long half = range >> 1;
						q = p;
						while (q != nxt) {
							long o = orig[q];
							long r;
							if (o <= orig[lo])
								r = o + dlo;
							else if (o >= orig[hi])
								r = o + dhi;
							else
								r = ((sh[q] - base) * srange + half) / range + arr[lo];
							arr[q] = r;
							if (q == end)
								q = start;
							else
								q++;
						}
					} else {
						long t = 0;
						int have = 0;
						q = p;
						while (q != nxt) {
							long o = orig[q];
							long r;
							if (o <= orig[lo])
								r = o + dlo;
							else if (o >= orig[hi])
								r = o + dhi;
							else {
								if (!have) {
									t = FixDiv16(srange, range);
									have = 1;
								}
								r = FixMul16(sh[q] - base, t) + arr[lo];
							}
							arr[q] = r;
							if (q == end)
								q = start;
							else
								q++;
						}
					}
				} else {
					q = p;
					while (q != nxt) {
						arr[q] += dlo;
						if (q == end)
							q = start;
						else
							q++;
					}
				}
			}
			p = nxt;
			if (p == first)
				break;
		}
	nextc:
		c++;
	}
}
#pragma code_seg()

// helpers of the interpreter that take registers in the original (declared plain here, so the calls differ)
long fnt_CvtCutIn(char *gs, long v);   // 0x008AD9B0 (gs in eax, value in ecx)
void fnt_Normalize(long a, long *vec, long b);   // 0x008AB4DD (a in eax, vec in ebx, b in ecx)
int fnt_Project(char *gs, long dx, long dy);   // 0x008AB800
void fnt_MovePoint(char *gs, char *zone, long pt, long dist);   // 0x008AB6E6
void fnt_UpdateProj(char *gs);   // 0x008ABC6F (gs in ecx)
long FixMulShort(long a, long b);   // 0x008A1D20

typedef long (*ProjFn)(char *gs, long dx, long dy);
typedef void (*MoveFn)(char *gs, char *zone, long pt, long delta);
typedef long (*RoundFn)(char *gs, long v, long engine);
typedef long (*CvtFn)(char *gs, long idx);

#pragma code_seg(".text$008ADB27")
void fnt_MIRP(char *gs)
{
	char *z0 = PF(gs, 8);
	long op = LF(gs, 4);
	char *gg = PF(gs, 0x28) + 0x58;
	char *z1 = PF(gs, 0xc);
	long cvt, pt, rp, od, cd;
	long *sp;
	LF(gs, 0x20) -= 4;
	cvt = (*(CvtFn *)(gs + 0x54))(gs, **(long **)(gs + 0x20));
	if (LF(gg, 4))
		cvt = fnt_CvtCutIn(gs, cvt);
	LF(gs, 0x20) -= 4;
	pt = **(long **)(gs + 0x20);
	rp = LF(gs, 0x30);
	LF(gs, 0x34) = rp;
	LF(gs, 0x38) = pt;
	if (op & 0x10)
		LF(gs, 0x30) = pt;
	if (z1 == (char *)LF(gs, 0x24)) {
		((long *)LF(z1, 8))[pt] = FixMulShort(cvt, *(ushort *)(gs + 0x14)) + ((long *)LF(z0, 8))[rp];
		((long *)LF(z1, 0))[pt] = ((long *)LF(z1, 8))[pt];
		((long *)LF(z1, 0xc))[pt] = FixMulShort(cvt, *(ushort *)(gs + 0x16)) + ((long *)LF(z0, 0xc))[rp];
		((long *)LF(z1, 4))[pt] = ((long *)LF(z1, 0xc))[pt];
	}
	if (LF(gs, 0x4c) == 0x8ab860)
		od = ((long *)LF(z1, 8))[pt] - ((long *)LF(z0, 8))[rp];
	else if (LF(gs, 0x4c) == 0x8ab865)
		od = ((long *)LF(z1, 0xc))[pt] - ((long *)LF(z0, 0xc))[rp];
	else
		od = (*(ProjFn *)(gs + 0x4c))(gs, ((long *)LF(z1, 8))[pt] - ((long *)LF(z0, 8))[rp], ((long *)LF(z1, 0xc))[pt] - ((long *)LF(z0, 0xc))[rp]);
	if (LF(gs, 0x48) == 0x8ab860)
		cd = ((long *)LF(z1, 0))[pt] - ((long *)LF(z0, 0))[rp];
	else if (LF(gs, 0x48) == 0x8ab865)
		cd = ((long *)LF(z1, 4))[pt] - ((long *)LF(z0, 4))[rp];
	else
		cd = (*(ProjFn *)(gs + 0x48))(gs, ((long *)LF(z1, 0))[pt] - ((long *)LF(z0, 0))[rp], ((long *)LF(z1, 4))[pt] - ((long *)LF(z0, 4))[rp]);
	if (*(uchar *)(gg + 0x32) && (od ^ cvt) < 0)
		cvt = -cvt;
	if (op & 4) {
		long d = cvt - od;
		if (d < 0)
			d = -d;
		if (d > LF(gg, 0))
			cvt = od;
		cvt = (*(RoundFn *)(gg + 0x18))(gs, cvt, 0);
	}
	if (op & 8) {
		long md = LF(gg, 0x14);
		if (od < 0) {
			if (cvt > -md)
				cvt = -md;
		} else if (cvt < md)
			cvt = md;
	}
	(*(MoveFn *)(gs + 0x44))(gs, z1, pt, cvt - cd);
}

#pragma code_seg(".text$008AD0E6")
void fnt_AlignRelFit(char *gs)
{
    char *gg;
    char *z0, *z1;
    long P, rp, dx, dy, fx, fy, sw, best, bestIdx, i, res = 0;
    int sv0, sv1, sv2;
    short vec[2];
    short *tab;
    short *wts;
    LF(gs, 0x20) -= 4;
    gg = PF(gs, 0x28);
    z0 = PF(gs, 8);
    P = **(long **)(gs + 0x20);
    sv0 = SF(gs, 0x14);
    sv1 = SF(gs, 0x16);
    char * c_307 = *(char * volatile*)&gs;
    sv2 = SF(c_307, 0x40);
    z1 = PF(gs, 0xc);
    rp = LF(gs, 0x30);
    dx = ((long *)LF(z1, 0))[P] - ((long *)LF(z0, 0))[rp];
    dy = ((long *)LF(z1, 4))[P] - ((long *)LF(z0, 4))[rp];
    if (dy < 0)
    {
        dy = -dy;
        fy = 1;
    }
    else
    {
        fy = 0;
    }
    if (dx < 0)
    {
        dx = -dx;
        fx = 1;
    }
    else
    {
        fx = 0;
    }
    if (dy > dx)
    {
        long t = dx;
        dx = dy;
        dy = t;
        sw = 1;
    }
    else
    {
        sw = 0;
    }
    fnt_Normalize(dx, (long *)vec, -dy);
    best = 0x280;
    bestIdx = -1;
    tab = (short *)LF(gg, 0xc0);
    wts = (short *)LF(gg, 0xc4);
    for (i = 0; (short)i < 0x14;)
    {
        long w = *wts++;
        long ex, ey, len;
        if (w >= best)
        {
            break;
        }
        SF(gs, 0x14) = tab[0];
        char * c_306 = *(char * volatile*)&gs;
        SF(c_306, 0x16) = tab[2];
        tab += 4;
        ey = SF(gs, 0x16) - vec[1];
        ex = SF(gs, 0x14) - vec[0];
        if (ex < 0)
        {
            ex = -ex;
        }
        if (ey < 0)
        {
            ey = -ey;
        }
        if (ex > ey)
        {
            len = (ey >> 1) + ex;
        }
        else
        {
            len = (ex >> 1) + ey;
        }
        if (len <= 0xc9107b7)
        {
            long v = fnt_Project(gs, dx, dy);
            if (v < 0)
            {
                v = -v;
            }
            v = ((SF(gg, 0x86) * v) >> 6) + w;
            if (v < best)
            {
                best = v;
                bestIdx = (short)i;
            }
        }
        i = (short)(i + 1);
    }
    if (bestIdx >= 0)
    {
        short *e = (short *)(LF(gg, 0xc0) + bestIdx * 8);
        char * c_3 = *(char * volatile*)&gs;
        SF(c_3, 0x14) = e[0];
        SF(gs, 0x16) = e[2];
        if (sw)
        {
            short t = SF(gs, 0x14);
            SF(gs, 0x14) = SF(gs, 0x16);
            SF(gs, 0x16) = t;
        }
        if (fx)
        {
            SF(gs, 0x14) = -SF(gs, 0x14);
        }
        if (fy)
        {
            SF(gs, 0x16) = -SF(gs, 0x16);
        }
        fnt_UpdateProj(gs);
        long a_97 = ((long *)LF(PF(gs, 0xc), 0))[rp] - ((long *)LF(PF(gs, 8), 0))[P];
        res = fnt_Project(gs, a_97, ((long *)LF(PF(gs, 0xc), 4))[rp] - ((long *)LF(PF(gs, 8), 4))[P]);
    }
    fnt_MovePoint(gs, PF(gs, 0xc), P, res);
    SF(gs, 0x14) = sv0;
    SF(gs, 0x16) = sv1;
    SF(gs, 0x40) = sv2;
}

#pragma code_seg()
#pragma code_seg()

// flags: o1
// NEAR MISS (f199): T1 hint apply 0x8A407D, 1649 bytes (same size), stack frame and all instructions identical except
// base/index operand order in 12 addressing modes ([ecx+eax+2] vs [eax+ecx+2], teardown [eax+edi] vs [edi+eax]) and
// one register choice (mov ax vs mov cx for h->zcx[k]). Keys: early return, x/y/oox/ooy load order, indexed zone search loop.
// T1 font hinter: apply zone scaling to a glyph's points, then release the hint state (names inferred).
#include <string.h>
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Glyph;
struct Mem;
struct Z18 { void *p0; long p4; void *p8; long *pc; short *p10; long *p14; };
struct Z10 { void *p0, *p4, *p8; short pc, pe; };
struct Z8 { void *p0; short p4, p6; };
void ReverseContours(Glyph *g, short flag);
long FixMul16(long a, long b);
extern "C" {
unsigned char Free_89a7c6(Mem *mem, void *p);
}
struct T1H {
	Mem * mem;
	char pad0[8];
	long sx;
	long sy;
	char pad1[640];
	long r294;
	long r298;
	long r29c;
	long r2a0;
	char pad2[8];
	short nz;
	char pad3[2];
	short * zbx;
	char pad4[4];
	short * zby;
	char pad5[4];
	void * m2c0;
	char pad6[4];
	void * m2c8;
	char pad7[4];
	void * m2d0;
	char pad8[2];
	short s2d6;
	void * m2d8;
	char pad9[2];
	short s2de;
	char pad10[6];
	short s2e6;
	char pad11[6];
	short s2ee;
	short * zcx;
	char pad12[4];
	short * zcy;
	char pad13[4];
	Z18 * ztx;
	Z18 * zty;
	Z8 * za;
	Z8 * zb;
	char pad14[4];
	Z10 * zc;
	Z10 * zd;
	char pad15[22];
	short s332;
	char pad16[6];
	short s33a;
	char pad17[16];
	short s34c;
	short s34e;
	short s350;
};
#pragma code_seg(".text$008A407D")
void T1_ApplyHints(T1H *h, short a, short n, Glyph *g)
{
    long *x, *y;
    short *oox, *ooy;
    int i, k, m, start, end;
    T1H * c_169 = h;
    if (c_169 == 0)
    {
        return;
    }
    ReverseContours(g, 0);
    x = M(long *, g, 0x50);
    y = M(long *, g, 0x54);
    oox = M(short *, g, 0x44);
    ooy = M(short *, g, 0x48);
    start = a;
    end = start + n;
    for (i = start; i < end; i++)
    {
        x[i] = FixMul16(oox[i], c_169->sx);
        y[i] = FixMul16(ooy[i], c_169->sy);
    }
    if (c_169->nz == 0)
    {
        for (i = 0; i < start; i++)
        {
            x[i] = FixMul16(oox[i], c_169->sx);
            y[i] = FixMul16(ooy[i], c_169->sy);
        }
    }
    else
    {
        if (c_169->zbx[0] == (short)0xfc19)
        {
            c_169->zbx[0] = a;
            c_169->zbx[1] = a;
        }
        else
        {
            c_169->zbx[c_169->nz] = a;
        }
        k = 0;
        for (i = 0; i < start; i++)
        {
            if (i < c_169->zbx[k + 1])
            {
                if (c_169->zcx[k] > 0)
                {
                    int cnt = c_169->zcx[k];
                    for (m = 0; m < c_169->zcx[k]; m++)
                    {
                        if (oox[i] <= c_169->ztx[k].p10[m])
                        {
                            break;
                        }
                    }
                    if (m != cnt)
                    {
                        x[i] = FixMul16(oox[i], c_169->ztx[k].p14[m]) +
							c_169->ztx[k].pc[m];
                    }
                    else
                    {
                        x[i] = FixMul16(oox[i], c_169->ztx[k].p14[cnt]) +
							c_169->ztx[k].pc[c_169->zcx[k]];
                    }
                }
                else
                {
                    x[i] = FixMul16(oox[i], c_169->sx);
                }
            }
            else
            {
                k++;
                i--;
            }
        }
        if (c_169->zby[0] == (short)0xfc19)
        {
            c_169->zby[0] = a;
            c_169->zby[1] = a;
        }
        else
        {
            c_169->zby[c_169->nz] = a;
        }
        k = 0;
        for (i = 0; i < start; i++)
        {
            if (i < c_169->zby[k + 1])
            {
                if (c_169->zcy[k] > 0)
                {
                    int cnt = c_169->zcy[k];
                    for (m = 0; m < c_169->zcy[k]; m++)
                    {
                        if (ooy[i] <= c_169->zty[k].p10[m])
                        {
                            break;
                        }
                    }
                    if (m != cnt)
                    {
                        y[i] = FixMul16(ooy[i], c_169->zty[k].p14[m]) +
							c_169->zty[k].pc[m];
                    }
                    else
                    {
                        y[i] = FixMul16(ooy[i], c_169->zty[k].p14[cnt]) +
							c_169->zty[k].pc[c_169->zcy[k]];
                    }
                }
                else
                {
                    y[i] = FixMul16(ooy[i], c_169->sy);
                }
            }
            else
            {
                k++;
                i--;
            }
        }
    }
    c_169->r294 = 0;
    c_169->r298 = 0;
    c_169->r29c = 0;
    c_169->r2a0 = 0;
    c_169->s2e6 = 0;
    c_169->s2ee = 0;
    c_169->s2d6 = 0;
    c_169->s2de = 0;
    c_169->s34c = 0;
    c_169->s332 = 0;
    c_169->s33a = 0;
    c_169->s34e = 0;
    c_169->s350 = 0;
    memset(c_169->m2d8, 0, 0x28);
    memset(c_169->m2d0, 0, 0x28);
    memset(c_169->m2c8, 0, 0x28);
    memset(c_169->m2c0, 0, 0x28);
    Free_89a7c6(c_169->mem, c_169->zbx);
    Free_89a7c6(c_169->mem, c_169->zby);
    Free_89a7c6(c_169->mem, c_169->zcx);
    Free_89a7c6(c_169->mem, c_169->zcy);
    #define FR(p) Free_89a7c6(c_169->mem, (p))
	for (k = 0; k < c_169->nz; k++) {
		FR(c_169->ztx[k].p0);
		FR(c_169->ztx[k].p8);
		FR(c_169->ztx[k].pc);
		FR(c_169->ztx[k].p10);
		FR(c_169->ztx[k].p14);
		FR(c_169->zty[k].p0);
		FR(c_169->zty[k].p8);
		FR(c_169->zty[k].pc);
		FR(c_169->zty[k].p10);
		FR(c_169->zty[k].p14);
		if (c_169->za[k].p6)
			FR(c_169->za[k].p0);
		if (c_169->zb[k].p6)
			FR(c_169->zb[k].p0);
		if (c_169->zc[k].pe) {
			FR(c_169->zc[k].p0);
			FR(c_169->zc[k].p4);
			FR(c_169->zc[k].p8);
		}
		if (c_169->zd[k].pe) {
			FR(c_169->zd[k].p0);
			FR(c_169->zd[k].p4);
			FR(c_169->zd[k].p8);
		}
	}
	c_169->nz = 0;
    FR(c_169->ztx);
    FR(c_169->zty);
    FR(c_169->za);
    FR(c_169->zb);
    FR(c_169->zc);
    FR(c_169->zd);
    ReverseContours(g, 1);
}
#pragma code_seg()

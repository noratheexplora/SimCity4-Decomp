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
    if (g == 0)
    {
        g = comp;
        if (flags & 2)
        {
            long dx = arg1;
            long dy = arg2;
            if (flags & 4)
            {
                dx = (dx + 0x20) & 0xffffffc0;
                dy = (dy + 0x20) & 0xffffffc0;
            }
            if (dx || dy)
            {
                int n = g->nPoints;
                int i;
                for (i = 0; i < n; i++)
                {
                    g->oox[i] += dx;
                    g->ooy[i] += dy;
                }
            }
        }
        *gp = g;
    }
    else
    {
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
        for (i = 0; i < g->nPoints; i++)
        {
            oox[i] = g->oox[i];
            ooy[i] = g->ooy[i];
            on[i] = g->onCurve[i];
        }
        if (!(flags & 0x200))
        {
            oox[np] = g->oox[g->nPoints];
            ooy[np] = g->ooy[g->nPoints];
            oox[np + 1] = g->oox[g->nPoints + 1];
            ooy[np + 1] = g->ooy[g->nPoints + 1];
        }
        if (flags & 2)
        {
            dx = arg1;
            dy = arg2;
            if (flags & 4)
            {
                dx = (dx + 0x20) & 0xffffffc0;
                dy = (dy + 0x20) & 0xffffffc0;
            }
        }
        else
        {
            dx = g->oox[arg1] - comp->oox[arg2];
            dy = g->ooy[arg1] - comp->ooy[arg2];
        }
        k = 0;
        for (i = g->nPoints; i < np; i++)
        {
            oox[i] = comp->oox[k] + dx;
            on[i] = comp->onCurve[k];
            k++;
            ooy[i] = comp->ooy[k] + dy;
        }
        for (i = 0; i < g->nContours; i++)
        {
            sp[i] = g->sp[i];
            ep[i] = g->ep[i];
        }
        k = 0;
        for (i = g->nContours; i < nc; i++)
        {
            sp[i] = comp->sp[k] + g->nPoints;
            ep[i] = comp->ep[k] + g->nPoints;
            k++;
        }
        g->nPoints = (short)np;
        g->nContours = (short)nc;
        if ((long)g->oox == LF(g->mem, 0x54))
        {
            LF(g->mem, 0x8c) = 1;
        }
        else
        {
            tsi_FreeMem(g->mem, g->oox);
        }
        if (g->sp != (short *)g->inl14)
        {
            tsi_FreeMem(g->mem, g->sp);
        }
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
#pragma code_seg()

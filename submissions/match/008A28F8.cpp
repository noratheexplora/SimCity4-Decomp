// flags: o1
// Source: T2K font scaler (Type Solutions / Bitstream). The names (tsiMemObject, tsi_AllocMem, MergeGlyphs) come from
// the older draft dec/prmb_008A28F8.cpp, which calls this T2K code; the body is written from the listing. No T2K
// source was opened.
// Licence: unknown. I found no licence text for T2K source code; the OpenJDK font scaler project page
// (openjdk.org/projects/font-scaler) calls the t2k rasteriser proprietary. This may not suit the project.
// MergeGlyphs: appends the points and contours of a component glyph to a glyph (names inferred).
// The older draft in dec/ calls this T2K code (glyph.c / t1.c); this version is written from the listing.
typedef unsigned char uchar;
// TODO(layout): only the members used here
struct tsiMemObject {
	char pad_0x0[0x54];
	long *pointBuffer;        // +0x54 shared point storage
	char pad_0x58[0x8c - 0x58];
	long pointBufferFree;     // +0x8c
};
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void tsi_FreeMem(tsiMemObject *t, void *p);   // 0x0089A7C6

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
    int i, n;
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
                n = g->nPoints;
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
        oox = (long *)tsi_AllocMem(g->mem, n4 * 13);
        ooy = oox + n4;
        x = (short *)(ooy + n4);
        y = x + n4;
        on = (uchar *)(y + n4);
        sp = (short *)tsi_AllocMem(g->mem, nc * 4);
        ep = sp + nc;
        g->f8 = (short)np;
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
        for (i = g->nPoints, n = 0; i < np; i++, n++)
        {
            oox[i] = comp->oox[n] + dx;
            ooy[i] = comp->ooy[n] + dy;
            on[i] = comp->onCurve[n];
        }
        for (i = 0; i < g->nContours; i++)
        {
            sp[i] = g->sp[i];
            ep[i] = g->ep[i];
        }
        for (i = g->nContours, n = 0; i < nc; i++, n++)
        {
            sp[i] = comp->sp[n] + g->nPoints;
            ep[i] = comp->ep[n] + g->nPoints;
        }
        g->nPoints = (short)np;
        g->nContours = (short)nc;
        if (g->oox == g->mem->pointBuffer)
        {
            g->mem->pointBufferFree = 1;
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
// submitted: noratheexplora; model Claude Opus 5.6

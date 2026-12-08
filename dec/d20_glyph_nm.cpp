// flags: o1
// DRAFT 0089B853 T2K glyph.c New_GlyphClass (TrueType glyf record reader: composite component list,
// simple glyph end points / flags / delta-coded x,y, four phantom points).  The original takes the stream in eax
// and the memory object in ecx (LTCG register convention, 5 stack args); written here as plain C++.
typedef unsigned char uint8;
typedef unsigned long uint32;
struct tsiMemObject;
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;
	unsigned long baseAddr;
	unsigned char flag;
	tsiMemObject *mem;              // +0x22C
};
void tsi_Assert(tsiMemObject *t, int err);                                   // 0x89A578
void *tsi_AllocMem(tsiMemObject *t, long size);                              // 0x89A670
void *tsi_ReAllocMem(tsiMemObject *t, void *p, long size);                   // 0x89A714
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which);        // 0x89A822
int PRIVATE_Refill(InputStream *in);                                         // 0x89A92B
short ReadInt16(InputStream *in);                                            // 0x89A9FA
void ReadSegment(InputStream *in, void *dst, long n);                        // 0x89AA77

struct GlyphClass {
	tsiMemObject *mem;      // +0
	short contourCount4;    // +4
	int pointCount8;        // +8
	int f0c, f10;
	short sp0[8], ep0[8];   // +0x14 inline start/end point storage (small glyphs)
	short f34, numContours; // +0x34, +0x36
	short numPoints;        // +0x38
	short *sp, *ep;         // +0x3c, +0x40
	short *x, *y;           // +0x44, +0x48
	unsigned char *onCurve; // +0x4c
	int f50, f54;
	unsigned short *compData; // +0x58
	int compLen;            // +0x5c
	int compCap;            // +0x60
	unsigned char *hints;   // +0x64
	int hintLen;            // +0x68
	short xmin, ymin, xmax, ymax; // +0x6c..+0x72
};
void GlyphAllocPoints(GlyphClass *g, int n);                                 // 0x8A2C3A

#define RB(in) ((in)->privateBase ? ((in)->ReadToRamFunc ? ((((in)->pos - (in)->cachePos + 1) > (in)->cacheCount ? PRIVATE_Refill(in) : 0), \
	(in)->privateBase[(in)->pos++ - (in)->cachePos]) : (in)->privateBase[(in)->pos++]) : \
	((in)->pos++, ((in)->ReadToRamFunc((in)->nonRamID, &(in)->byteBuf, (in)->pos - 1, 1) < 0 ? (tsi_Assert((in)->mem, 0x2728), 0) : (in)->byteBuf)))

#pragma code_seg(".text$0089B853")
GlyphClass *New_GlyphClass(tsiMemObject *mem, InputStream *in, char readHints, short lsb, short advanceWidth, short topBearing, short advanceHeight)
{
	GlyphClass *g;
	int ncont, np, i, flags, n, hi;
	short last, x, yv, *xs, *ys;
	unsigned char *fl;
	unsigned short *buf;

	g = (GlyphClass *)tsi_AllocCache(mem, 0x78, 0);
	g->mem = mem;
	g->sp = 0; g->ep = 0;
	g->compData = 0; g->f54 = 0; g->f50 = 0;
	ncont = ReadInt16(in);
	g->numContours = ncont;
	g->xmin = ReadInt16(in);
	g->ymin = ReadInt16(in);
	g->xmax = ReadInt16(in);
	g->ymax = ReadInt16(in);
	np = 0;
	g->compLen = 0;
	g->hintLen = 0;
	g->hints = 0;
	g->f0c = 0;
	g->f10 = 0;
	g->f34 = 2;
	g->contourCount4 = 0;
	g->pointCount8 = 0;
	if (ncont < 0) {
		// composite glyph: copy the component records
		g->compCap = 0x400;
		n = 0;
		buf = (unsigned short *)tsi_AllocMem(g->mem, 0x800);
		do {
			if (n >= g->compCap - 10) {
				g->compCap = g->compCap + g->compCap / 2;
				buf = (unsigned short *)tsi_ReAllocMem(g->mem, buf, g->compCap * 2);
			}
			flags = ReadInt16(in);
			hi = (flags & 0x100) >> 8;
			buf[n++] = flags;
			buf[n++] = ReadInt16(in);
			{
				short a = ReadInt16(in);
				if (flags & 1) {
					buf[n++] = a;
					a = ReadInt16(in);
				}
				buf[n++] = a;
			}
			if (flags & 8) {
				buf[n++] = ReadInt16(in);
			} else if (flags & 0x40) {
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
			} else if (flags & 0x80) {
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
			}
		} while (flags & 0x20);
		g->hintLen = 0;
		if (hi) {
			g->hintLen = ReadInt16(in);
			if (readHints) {
				if (g->hintLen > 0) {
					g->hints = (unsigned char *)tsi_AllocCache(g->mem, g->hintLen, 3);
					ReadSegment(in, g->hints, g->hintLen);
				}
			} else {
				in->pos += g->hintLen;
				g->hintLen = 0;
			}
		}
		GlyphAllocPoints(g, 0);
		xs = g->x;
		ys = g->y;
		g->compLen = n;
		g->compData = buf;
		np = 0;
	} else if (ncont > 0) {
		last = 0;
		if (ncont <= 8) {
			g->sp = g->sp0;
			g->ep = g->ep0;
		} else {
			g->sp = (short *)tsi_AllocMem(mem, ncont * 4);
			g->ep = g->sp + ncont;
		}
		for (i = 0; i < ncont; i++) {
			g->sp[i] = last;
			g->ep[i] = ReadInt16(in);
			last = g->ep[i] + 1;
		}
		np = last;
		g->hintLen = ReadInt16(in);
		if (readHints) {
			if (g->hintLen > 0) {
				g->hints = (unsigned char *)tsi_AllocCache(g->mem, g->hintLen, 3);
				ReadSegment(in, g->hints, g->hintLen);
			}
		} else {
			in->pos += g->hintLen;
			g->hintLen = 0;
		}
		GlyphAllocPoints(g, np);
		xs = g->x;
		ys = g->y;
		fl = g->onCurve;
		i = 0;
		g->contourCount4 = ncont;
		g->pointCount8 = np;
		// flags with repeat counts
		while (i < np) {
			uint8 f = RB(in);
			fl[i++] = f;
			if (f & 8) {
				int rep = RB(in);
				while (rep-- > 0) {
					if (i >= np) break;
					fl[i++] = f;
				}
			}
		}
		// x coordinates
		x = 0;
		for (i = 0; i < np; i++) {
			uint8 f = fl[i];
			if (f & 2) {
				if (f & 0x10) x += RB(in);
				else x -= RB(in);
			} else if (!(f & 0x10)) {
				int h = RB(in) << 8;
				x += (short)(h | RB(in));
			}
			xs[i] = x;
		}
		// y coordinates (and clear all flag bits except on-curve)
		yv = 0;
		for (i = 0; i < np; i++) {
			uint8 f = fl[i];
			fl[i] = f & 1;
			if (f & 4) {
				if (f & 0x20) yv += RB(in);
				else yv -= RB(in);
			} else if (!(f & 0x20)) {
				int h = RB(in) << 8;
				yv += (short)(h | RB(in));
			}
			ys[i] = yv;
		}
	} else {
		g->numPoints = 0;
		return g;
	}
	// four phantom points
	ys[np] = 0;
	xs[np] = g->xmin - lsb;
	ys[np + 1] = 0;
	xs[np + 1] = xs[np] + advanceWidth;
	ys[np + 2] = g->ymax + topBearing;
	xs[np + 2] = (xs[np] + xs[np + 1]) >> 1;
	ys[np + 3] = ys[np + 2] - advanceHeight;
	xs[np + 3] = xs[np + 2];
	g->numPoints = np;
	return g;
}
#pragma code_seg()

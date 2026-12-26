// flags: o1
// Source: T2K font scaler (Type Solutions / Bitstream). Names and structure come from the integrated project file
// src/o1/_unsorted/D2_sbitrec.cpp, which says "names inferred from the public T2K source". No T2K source was opened
// for the six functions added here.
// Licence: unknown. I found no licence text for T2K source code; the OpenJDK font scaler project page
// (openjdk.org/projects/font-scaler) calls the t2k rasteriser proprietary. This may not suit the project.
// T2K embedded-bitmap (sbit) loader and scaler (names inferred from the public T2K source).
#include <string.h>
#pragma intrinsic(memset)
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);   // 0x0089A578
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void tsi_FreeMem(tsiMemObject *t, void *p);   // 0x0089A7C6
int PRIVATE_Refill(InputStream *in);   // 0x0089A92B
long ReadInt32(InputStream *in);   // 0x0089A965
short ReadInt16(InputStream *in);   // 0x0089A9FA
long Tell_InputStream(InputStream *in);   // 0x0089ADFB
void Seek_InputStream(InputStream *in, long offset);   // 0x0089ADD0

__forceinline uchar RUB(InputStream *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}

struct GlyphRec {
	tsiMemObject *mem;      // +0
	long v4;                // +4
	long v8;                // +8
	long count;             // +0xc
	long v10;               // +0x10
	unsigned char b14[12];  // +0x14
	unsigned char b20[12];  // +0x20
	short w2c, w2e;         // +0x2c
	unsigned char w, h, b32, b33;  // +0x30
	unsigned short *ents;   // +0x34
};
struct BFont {
	tsiMemObject *mem;   // +0
	int v4;              // +4
	int v8;              // +8
	char pad0c[0x48 - 0xc];
	int count;           // +0x48
	GlyphRec **list;     // +0x4c
};
struct TabRec {
	tsiMemObject *mem;      // +0
	int v4;
	int kind;               // +8
	int count;              // +0xc
	unsigned char *ents;    // +0x10
};
// the Out record filled by FindSbit and used by the loaders (size 0x3c)
struct SbitOut {
	long off;               // +0
	long end;               // +4
	ushort code;            // +8
	ushort a, b, c, d;      // +0xa..+0x10
	uchar b12, b13;         // +0x12
	ushort fmt;             // +0x14
	ushort r16, r18;        // rows, width
	short r1a, r1c, r1e, r20, r22, r24;   // metrics, +0x1a..
	long f28;               // +0x28
	long rowBytes;          // +0x2c
	uchar *bits;            // +0x30
	long size;              // +0x34
};
struct SbitCtx { tsiMemObject *mem; };

#pragma code_seg(".text$008A7FA4")
static void ReadRec8(InputStream *in, short *out)
{
	out[0] = (ushort)(uchar)RUB(in);
	out[1] = (ushort)(uchar)RUB(in);
	out[2] = (short)(signed char)RUB(in);
	out[3] = (short)(signed char)RUB(in);
	out[4] = (ushort)(uchar)RUB(in);
	out[5] = (short)(signed char)RUB(in);
	out[6] = (short)(signed char)RUB(in);
	out[7] = (ushort)(uchar)RUB(in);
}

#pragma code_seg(".text$008A8445")
static void ReadRec5(InputStream *in, short *out)
{
	out[0] = (ushort)(uchar)RUB(in);
	out[1] = (ushort)(uchar)RUB(in);
	out[2] = (short)(signed char)RUB(in);
	out[3] = (short)(signed char)RUB(in);
	{
		ushort v = (ushort)(uchar)RUB(in);
		out[5] = out[2];
		out[4] = v;
		out[6] = out[3];
		out[7] = v;
	}
}

// helpers of the neighbouring font-size code (copies; the originals take registers)
int FindSbit(BFont *font, TabRec *tab, InputStream *in, ushort code, ushort a, ushort b, SbitOut *out);   // 0x008A8A8C

#pragma code_seg(".text$008A8CDC")
static uchar *ReadBitmap(InputStream *in, tsiMemObject *mem, SbitOut *out, int width, int rows, int depth, uchar byteMode, int align, long *outRB, int maxval)
{
	int rb;
	int size, y, x;
	uchar *buf, *p;
	int cur, bitsLeft;
	if (!byteMode)
		rb = (width + 7) / 8;
	else
		rb = width;
	size = rb * rows;
	buf = p = (uchar *)tsi_AllocMem(mem, size);
	out->size = size;
	cur = 0;
	bitsLeft = 0;
	if (byteMode > 0) {
		if (depth == 1) {
			for (y = rows; y > 0; y--) {
				for (x = 0; x < width; x++) {
					if (bitsLeft-- == 0) {
						cur = RUB(in);
						bitsLeft = 7;
					}
					cur *= 2;
					p[x] = (cur & 0x100) ? maxval : 0;
				}
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		} else {
			int levels = (1 << depth) - 1;
			int half = levels >> 1;
			for (y = rows; y > 0; y--) {
				for (x = 0; x < width; x++) {
					int v = 0;
					for (int k = depth; k > 0; k--) {
						if (bitsLeft-- == 0) {
							cur = RUB(in);
							bitsLeft = 7;
						}
						cur *= 2;
						v *= 2;
						if (cur & 0x100)
							v++;
					}
					p[x] = (uchar)((v * maxval + half) / levels);
				}
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		}
	} else {
		if (depth == 1) {
			for (y = rows; y > 0; y--) {
				uchar acc = 0;
				for (x = 0; x < width; x++) {
					if (bitsLeft-- == 0) {
						cur = RUB(in);
						bitsLeft = 7;
					}
					cur *= 2;
					if (cur & 0x100)
						acc |= 0x80 >> ((uchar)x & 7);
					if ((x & 7) == 7) {
						p[x >> 3] = acc;
						acc = 0;
					}
				}
				if (x & 7)
					p[x >> 3] = acc;
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		} else {
			int levels = (1 << depth) - 1;
			int half = levels >> 1;
			for (y = rows; y > 0; y--) {
				uchar acc = 0;
				for (x = 0; x < width; x++) {
					int v = 0;
					for (int k = depth; k > 0; k--) {
						if (bitsLeft-- == 0) {
							cur = RUB(in);
							bitsLeft = 7;
						}
						cur *= 2;
						v *= 2;
						if (cur & 0x100)
							v++;
					}
					if (v >= half)
						acc |= 0x80 >> (x & 7);
					if ((x & 7) == 7) {
						p[x >> 3] = acc;
						acc = 0;
					}
				}
				if (x & 7)
					p[x >> 3] = acc;
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		}
	}
	*outRB = rb;
	return buf;
}

#pragma code_seg(".text$008A922C")
static void BlitBitmap(SbitOut *source, SbitOut *target, uchar left, uchar top, uchar byteMode)
{
	int targetWidth = target->r18;
	int width = source->r18;
	uchar *dst = target->bits;
	uchar *src = source->bits;
	long dstRowBytes = target->rowBytes;
	long srcRowBytes = source->rowBytes;
	int x, tx, rows;
	uchar *end;
	if (dst == 0 || src == 0)
		return;
	end = dst + target->r16 * dstRowBytes;
	dst += top * dstRowBytes;
	rows = source->r16;
	if (byteMode > 0) {
		for (; rows > 0; rows--) {
			for (x = 0, tx = left; x < width && tx < targetWidth; x++, tx++) {
				uchar c = src[x];
				if (c && c > dst[tx])
					dst[tx] = c;
			}
			dst += dstRowBytes;
			src += srcRowBytes;
			if (dst >= end)
				break;
		}
	} else {
		int cur = 0;
		for (; rows > 0; rows--) {
			for (x = 0, tx = left; x < width && tx < targetWidth; x++, tx++) {
				if ((x & 7) == 0)
					cur = src[x >> 3];
				cur *= 2;
				if (cur & 0x100)
					dst[tx >> 3] |= 0x80 >> (tx & 7);
			}
			dst += dstRowBytes;
			src += srcRowBytes;
			if (dst >= end)
				break;
		}
	}
}

#pragma code_seg(".text$008A935E")
__forceinline void CopyRun(char *dst, const char *src, int count)
{
	int i;
	for (i = 0; i < count; i++)
		dst[i] = src[i];
}

static void ResampleRun(char *src, int step, char *dst, int n, int m)
{
	char *s = src;
	char *d = dst;
	int total = n * m;
	int acc = n >> 1;
	int cur = m;
	if (m > n) {
		while (acc < total) {
			if (cur < acc) {
				cur += m;
				s += step;
			}
			CopyRun(d, s, step);
			acc += n;
			d += step;
		}
	} else {
		while (acc < total) {
			while (cur < acc) {
				cur += m;
				s += step;
			}
			CopyRun(d, s, step);
			acc += n;
			d += step;
		}
	}
}



#pragma code_seg(".text$008A93FC")
static void ScaleRowsX(uchar *src, uchar *dst, int rows, int n, int m, int srcStride, int dstStride, unsigned char byteFlag)
{
	uchar *s = src;
	uchar *d = dst;
	int r;
	for (r = rows; r > 0; r--) {
		int acc = n >> 1;
		int x;
		int macc = m;
		if (byteFlag > 0) {
			int xi = 0;
			for (x = 0; x < m; x++) {
				while (macc < acc) {
					xi++;
					macc += m;
				}
				d[x] = s[xi];
				acc += n;
			}
		} else {
			uchar bits = s[0];
			uchar hold = 0;
			int xi = 0;
			for (x = 0; x < m; x++) {
				while (macc < acc) {
					xi++;
					macc += m;
					bits <<= 1;
					if ((xi & 7) == 0)
						bits = s[xi >> 3];
				}
				if (bits & 0x80)
					hold |= 0x80 >> (x & 7);
				if ((x & 7) == 7) {
					d[x >> 3] = hold;
					hold = 0;
				}
				acc += n;
			}
			if (x & 7)
				d[(x - 1) >> 3] = hold;
		}
		d += dstStride;
		s += srcStride;
	}
}


#pragma code_seg(".text$008A94F5")
static void ScaleGlyph(SbitOut *g, tsiMemObject *mem, uchar byteMode)
{
	uchar *newBits;
	ushort fromX = g->a;
	ushort toX = g->c;
	ushort toY = g->d;
	ushort fromY = g->b;
	int columns = g->r18;
	int rows = g->r16;
	int newCols = (fromX * columns + toX / 2) / toX;
	int newRows = (fromY * rows + toY / 2) / toY;
	int rowPass = -1;
	int columnPass = 0;
	int pass;
	if (newRows > rows)
		rowPass = 1;
	else if (newRows < rows) {
		rowPass = 0;
		columnPass = 1;
	}
	if (columns == newCols)
		columnPass = -1;
	for (pass = 0; pass < 2; pass++) {
		if (rowPass == pass) {
			newBits = (uchar *)tsi_AllocMem(mem, g->rowBytes * newRows);
			ResampleRun((char *)g->bits, g->rowBytes, (char *)newBits, rows, newRows);
			tsi_FreeMem(mem, g->bits);
			g->bits = newBits;
			g->r16 = (short)newRows;
			g->r1c = (short)((g->r1c * fromY + toY / 2) / toY);
			g->r22 = (short)((g->r22 * fromY + toY / 2) / toY);
			g->r24 = (short)(((ushort)g->r24 * fromY + toY / 2) / toY);
		} else if (columnPass == pass) {
			long newRowBytes = byteMode ? newCols : (newCols + 7) / 8;
			newBits = (uchar *)tsi_AllocMem(mem, newRowBytes * newRows);
			ScaleRowsX(g->bits, newBits, newRows, columns, newCols, g->rowBytes, newRowBytes, byteMode);
			tsi_FreeMem(mem, g->bits);
			g->bits = newBits;
			g->rowBytes = newRowBytes;
			g->r18 = (short)newCols;
			g->r1a = (short)((g->r1a * fromX + toX / 2) / toX);
			g->r20 = (short)((g->r20 * fromX + toX / 2) / toX);
			g->r1e = (short)(((ushort)g->r1e * fromX + toX / 2) / toX);
		}
	}
}

struct SbitComp { ushort id; uchar x, y; SbitOut out; };

#pragma code_seg(".text$008A96BC")
void LoadSbit(BFont *ctx, TabRec *tab, SbitOut *out, InputStream *in, long base, uchar byteMode, int depth, int maxval)
{
	uchar *bits = 0;
	long rb = 0;
	Seek_InputStream(in, out->off + base);
	out->f28 = 0;
	switch (out->fmt) {
	case 9:
		ReadRec8(in, (short *)&out->r16);
		goto composite;
	case 8:
		ReadRec5(in, (short *)&out->r16);
		out->f28 = 1;
		Seek_InputStream(in, in->pos + 1);
	composite: {
		int n = (ushort)ReadInt16(in);
		SbitComp *c = (SbitComp *)tsi_AllocMem(ctx->mem, n * sizeof(SbitComp));
		int i;
		for (i = 0; i < n; i++) {
			c[i].id = ReadInt16(in);
			c[i].x = (uchar)RUB(in);
			c[i].y = (uchar)RUB(in);
		}
		for (i = 0; i < n; i++)
			FindSbit(ctx, tab, in, c[i].id, out->c, out->d, &c[i].out);
		rb = byteMode ? out->r18 : (out->r18 + 7) / 8;
		long size = out->r16 * rb;
		bits = (uchar *)tsi_AllocMem(ctx->mem, size);
		out->size = size;
		if (size > 0)
			memset(bits, 0, size);
		out->bits = bits;
		out->rowBytes = rb;
		depth++;
		if (depth <= 0x10) {
			for (i = 0; i < n; i++) {
				LoadSbit(ctx, tab, &c[i].out, in, base, byteMode, depth, maxval);
				BlitBitmap(&c[i].out, out, c[i].x, c[i].y, byteMode);
				tsi_FreeMem(ctx->mem, c[i].out.bits);
				c[i].out.bits = 0;
			}
		}
		tsi_FreeMem(ctx->mem, c);
		break;
	}
	case 7:
		ReadRec8(in, (short *)&out->r16);
		bits = ReadBitmap(in, ctx->mem, out, out->r18, out->r16, out->b12, byteMode, 0, &rb, maxval);
		break;
	case 6:
		ReadRec8(in, (short *)&out->r16);
		bits = ReadBitmap(in, ctx->mem, out, out->r18, out->r16, out->b12, byteMode, 1, &rb, maxval);
		break;
	case 5:
		bits = ReadBitmap(in, ctx->mem, out, out->r18, out->r16, out->b12, byteMode, 0, &rb, maxval);
		break;
	case 2:
		ReadRec5(in, (short *)&out->r16);
		out->f28 = 1;
		bits = ReadBitmap(in, ctx->mem, out, out->r18, out->r16, out->b12, byteMode, 0, &rb, maxval);
		break;
	case 1:
		ReadRec5(in, (short *)&out->r16);
		out->f28 = 1;
		bits = ReadBitmap(in, ctx->mem, out, out->r18, out->r16, out->b12, byteMode, 1, &rb, maxval);
		break;
	}
	out->bits = bits;
	out->rowBytes = rb;
	if (out->c != out->a || out->d != out->b)
		ScaleGlyph(out, ctx->mem, byteMode);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/D2_sbitrec.cpp
// merge-vas: 008A96BC 008A8CDC 008A922C 008A935E 008A93FC 008A94F5

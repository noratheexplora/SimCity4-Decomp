// DRAFT 008F2CA0 rasterizer line setup (1/32 sub-pixel endpoints, depth interpolated in 16.16 with 64-bit math):
// clips the line to the context clip rectangle along both axes (transposing when the line is steep), computes the
// Bresenham-style error term, then dispatches to one of four span walkers (0x8F2AC0 / 2B40 / 2B90 / 2C10).
// thiscall, 6 stack arguments (a3 is unused by the original body).
extern int *gRastBuf32;     // 0xB5C598 32-bit plane
extern short *gRastBuf16;   // 0xB5C59C 16-bit plane
extern int gRastPitch32;    // 0xB5C5A0 bytes
extern int gRastPitch16;    // 0xB5C5A4 bytes

struct RastVtx { int x, y, z; };
// the four walkers (cdecl, 13 args) – names inferred
void RastWalkA(int *d32, short *d16, int z0, int zstep, int s32a, int s32b, int s16a, int s16b, int slope, int twoMajor, int count, int a12, int err);   // 0x8F2AC0
void RastWalkB(int *d32, short *d16, int z0, int zstep, int s32a, int s32b, int s16a, int s16b, int slope, int twoMajor, int count, int a12, int err);   // 0x8F2B40
void RastWalkC(int *d32, short *d16, int z0, int zstep, int s32a, int s32b, int s16a, int s16b, int slope, int twoMajor, int count, int a12, int err);   // 0x8F2B90
void RastWalkD(int *d32, short *d16, int z0, int zstep, int s32a, int s32b, int s16a, int s16b, int slope, int twoMajor, int count, int a12, int err);   // 0x8F2C10
__int64 __cdecl __alldiv_(__int64 a, __int64 b);   // 0x9F0D10 (CRT _alldiv; stand-in)

struct RastCtx {
	char pad0[0xbc];
	int clipX, clipY, clipW, clipH;   // +0xBC..+0xC8
	void SetupLine(RastVtx *a, RastVtx *b, int a3, bool a4, bool a5, int a6);
};

#pragma code_seg(".text$008F2CA0")
void RastCtx::SetupLine(RastVtx *a, RastVtx *b, int a3, bool a4, bool a5, int a6)
{
	int x0 = a->x * 2 + 1;
	int y0 = a->y * 2 + 1;
	int x1 = b->x * 2 + 1;
	int y1 = b->y * 2 + 1;
	int dx = x1 - x0;
	int dy = y1 - y0;
	int adx = (dx ^ (dx >> 31)) - (dx >> 31);
	int ady = (dy ^ (dy >> 31)) - (dy >> 31);
	int major, minor;
	bool steep = false;
	bool rev = false;
	int P0, P1, Q0, Q1;
	int c34, c2c, q20, q18;      // clip bounds on the primary / secondary axis
	int cx0, cx1, cy0, cy1;
	int colStart, colEnd, rowEnd, row, sy;
	int slope, twoMajor, err, zf;
	bool s10, s11;

	if (ady > adx) {
		major = ady;
		steep = true;
		minor = adx;
	} else {
		major = adx;
		minor = ady;
	}
	cx0 = this->clipX;
	cx1 = this->clipW + this->clipX - 1;
	cy0 = this->clipY;
	cy1 = this->clipH + this->clipY - 1;
	c34 = cx0;
	c2c = cx1;
	if (x0 > x1) {
		c34 = cx1;
		c2c = cx0;
	}
	if (y0 > y1) {
		int t = cy0;
		cy0 = cy1;
		cy1 = t;
	}
	P0 = x0; P1 = x1; Q0 = y0; Q1 = y1;
	q20 = cy0; q18 = cy1;
	if (steep) {
		int t;
		P0 = y0; P1 = y1; Q0 = x0; Q1 = x1;
		t = c34; c34 = q20; q20 = t;
		t = c2c; c2c = q18; q18 = t;
	}
	if (c34 > c2c) {
		// reverse the walk direction
		int t;
		t = c34; c34 = c2c; c2c = t;
		t = q20; q20 = q18; q18 = t;
		t = P0; P0 = P1; P1 = t;
		t = Q0; Q0 = Q1; Q1 = t;
		rev = true;
	}
	colStart = P0 >> 5;
	colEnd = P1 >> 5;
	rowEnd = Q1 >> 5;
	row = Q0 >> 5;
	sy = (Q0 <= Q1) ? 1 : -1;
	{
		int p0e = (Q0 & 0x1f) - 0x10;
		int p0f = (P0 & 0x1f) - 0x10;
		int p1e = (Q1 & 0x1f) - 0x10;
		int p1f = (P1 & 0x1f) - 0x10;
		int sum0 = ((p0e ^ (p0e >> 31)) - (p0e >> 31)) + ((p0f ^ (p0f >> 31)) - (p0f >> 31));
		int sum1 = ((p1e ^ (p1e >> 31)) - (p1e >> 31)) + ((p1f ^ (p1f >> 31)) - (p1f >> 31));
		if (rev) {
			if (!(P0 & 0x10)) s10 = sum0 > 0x10;
			else s10 = false;
			if (P1 & 0x10) s11 = true;
			else s11 = !(sum1 > 0x10);
		} else {
			if (P0 & 0x10) s10 = !(sum0 > 0x10);
			else s10 = true;
			if (P1 & 0x10) s11 = sum1 > 0x10;
			else s11 = false;
		}
	}
	slope = -minor * 2;
	twoMajor = major * 2;
	zf = ((colStart << 5) - P0) + 0x10;
	err = (((((row << 5) - Q0) + 0x10) * twoMajor) * sy + zf * slope);
	err = (err >> 5) + major;
	if (!s10) {
		colStart++;
		err += slope;
		if (err < 0) {
			err += twoMajor;
			row += sy;
		}
	}
	if (!s11) colEnd--;
	if (err < 0) {
		row += sy;
		err += twoMajor;
	}
	if (err >= twoMajor) {
		row -= sy;
		err -= twoMajor;
	}
	if (colStart < c34) {
		err += (c34 - colStart) * slope;
		while (err < 0) {
			err += twoMajor;
			row += sy;
		}
		colStart = c34;
	}
	if (colEnd > c2c) colEnd = c2c;
	if (colStart > colEnd) return;

	if (q20 <= q18) {
		if (row < q20) {
			if (rowEnd < q20) return;
			err += (q20 - row) * twoMajor;
			row = q20;
			if (err >= twoMajor) {
				int k = (err - twoMajor) / slope;
				k = 1 - k;
				colStart += k;
				err += k * slope;
			}
		}
		if (rowEnd > q18) {
			int k;
			if (row > q18) return;
			k = colStart - ((q18 - row) * twoMajor + err) / slope;
			if (colEnd > k) colEnd = k;
		}
		if (q20 >= q18) goto clipB;
	} else {
	clipB:
		if (row > q20) {
			if (rowEnd > q20) return;
			err += (row - q20) * twoMajor;
			row = q20;
			if (err >= twoMajor) {
				int k = (err - twoMajor) / slope;
				k = 1 - k;
				colStart += k;
				err += k * slope;
			}
		}
		if (rowEnd < q18) {
			int k;
			if (row < q18) return;
			k = colStart - ((row - q18) * twoMajor + err) / slope;
			if (colEnd > k) colEnd = k;
		}
	}
	if (colStart > colEnd) return;

	{
		int count = colEnd - colStart + 1;
		int z0, zstep, zacc;
		__int64 zd, zs, prod;
		int idx32, idx16, s32a, s32b, s16a, s16b;
		if (rev) {
			z0 = b->z << 16;
			zd = (__int64)a->z - (__int64)b->z;
		} else {
			z0 = a->z << 16;
			zd = (__int64)b->z - (__int64)a->z;
		}
		zs = zd / 0x200000;
		prod = (zs * (__int64)(P1 - P0));
		zstep = (int)prod;
		prod = (__int64)zstep * (__int64)zf;
		if (prod < 0) z0 = z0 - (int)((-prod) >> 5);
		else z0 = z0 + (int)(prod >> 5);
		zacc = zstep;
		if (steep) {
			int p32 = gRastPitch32 >> 2;
			int p16 = gRastPitch16 >> 1;
			idx32 = p32 * colStart + row;
			idx16 = p16 * colStart + row;
			s32a = p32;
			s32b = sy;
			s16a = p16;
			s16b = sy;
		} else {
			int p32 = gRastPitch32 >> 2;
			int p16 = gRastPitch16 >> 1;
			idx32 = p32 * row + colStart;
			idx16 = p16 * row + colStart;
			s32a = 1;
			s32b = sy * p32;
			s16a = 1;
			s16b = sy * p16;
		}
		if (a4) {
			if (a5)
				RastWalkC(gRastBuf32 + idx32, gRastBuf16 + idx16, z0, zacc, s32a, s32b, s16a, s16b, slope, twoMajor, count, a6, err);
			else
				RastWalkD(gRastBuf32 + idx32, gRastBuf16 + idx16, z0, zacc, s32a, s32b, s16a, s16b, slope, twoMajor, count, a6, err);
		} else {
			if (a5)
				RastWalkA(gRastBuf32 + idx32, gRastBuf16 + idx16, z0, zacc, s32a, s32b, s16a, s16b, slope, twoMajor, count, a6, err);
			else
				RastWalkB(gRastBuf32 + idx32, gRastBuf16 + idx16, z0, zacc, s32a, s32b, s16a, s16b, slope, twoMajor, count, a6, err);
		}
	}
}
#pragma code_seg()

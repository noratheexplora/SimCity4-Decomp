// NM 009317F0 table-driven pixel format converter: output pixel = sum of four 256-entry lookup tables (one per source byte), source 16/24/32 bit to destination 16/24/32 bit (this+0x1000 / +0x1004 hold the byte widths); draft, nine loops generated from one macro
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct d18Conv {
	u32 t0[256], t1[256], t2[256], t3[256];
	int srcBytes;      // +0x1000
	int dstBytes;      // +0x1004
	void Convert(u8 *dst, int dstStride, const u8 *src, int srcStride, u32 w, u32 h);   // 0x9317F0
};
#define LOOP(SRCB, EXPR, STORE) 	if (h > 0) { 		const u8 *sp = src + 1; (void)sp; 		for (u32 y = h; y; y--) { 			const u8 *p = src; 			u8 *d = dst; 			for (u32 x = 0; x < w; x++) { 				u32 v = EXPR; 				STORE; 				p += SRCB; 			} 			src += srcStride; 			dst += dstStride; 		} 	} 	return;
#define E4 (this->t3[p[3]] + this->t1[p[1]] + this->t2[p[2]] + this->t0[p[0]])
#define E3 (this->t2[p[2]] + this->t1[p[1]] + this->t0[p[0]])
#define E2 (this->t1[p[1]] + this->t0[p[0]])
#define S4 ((u32 *)d)[x] = v
#define S3 (d[x * 3] = (u8)v, d[x * 3 + 1] = (u8)(v >> 8), d[x * 3 + 2] = (u8)(v >> 16))
#define S2 ((u16 *)d)[x] = (u16)v
#pragma code_seg(".text$009317F0")
void d18Conv::Convert(u8 *dst, int dstStride, const u8 *src, int srcStride, u32 w, u32 h)
{
	switch (dstBytes) {
	case 4:
		switch (srcBytes) {
		case 4: LOOP(4, E4, S4)
		case 3: LOOP(3, E3, S4)
		case 2: LOOP(2, E2, S4)
		}
		return;
	case 3:
		switch (srcBytes) {
		case 4: LOOP(4, E4, S3)
		case 3: LOOP(3, E3, S3)
		case 2: LOOP(2, E2, S3)
		}
		return;
	case 2:
		switch (srcBytes) {
		case 4: LOOP(4, E4, S2)
		case 3: LOOP(3, E3, S2)
		case 2: LOOP(2, E2, S2)
		}
		return;
	}
}
#pragma code_seg()

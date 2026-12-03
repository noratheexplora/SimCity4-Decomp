// flags: o1
// Font rasteriser: glyph zone (outline) helpers (FreeType 1.x style; names inferred).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Mem;
struct Zone2 {
	Mem *mem;             // +0
	int pad4;
	int n8;               // +8
	char pad0c[0x38];
	short *p44;           // +0x44
	short *p48;
	unsigned char *p4c;
	int *p50;
	int *p54;
};
extern "C" {
void *AllocZ(Mem *mem, int size, int flag);   // 0x89A822
void Zone_Alloc(Zone2 *z, int n);             // 0x8A2C3A
void Zone_Grow(Zone2 *z, short n);            // 0x8A2791
#pragma code_seg(".text$008A2806")
void Zone_Close(Zone2 *z)
{
	if (M(short, z, 0x38) == 0)
		return;
	short nc = M(short, z, 0x36);
	if (nc > 0 && M(short *, z, 0x40)[nc - 1] == M(short, z, 0x38) - 1)
		return;
	Zone_Grow(z, nc + 2);
	if (M(short, z, 0x38) <= 0)
		M(short *, z, 0x40)[M(short, z, 0x36)] = 0;
	else
		M(short *, z, 0x40)[M(short, z, 0x36)] = M(short, z, 0x38) - 1;
	M(short, z, 0x36)++;
	short s = 0;
	short i = 0;
	if (M(short, z, 0x36) > 0) {
		do {
			M(short *, z, 0x3c)[i] = s;
			s = M(short *, z, 0x40)[i] + 1;
			i++;
		} while (i < M(short, z, 0x36));
	}
	if (M(short, z, 0x38) > 0) {
		short st = M(short *, z, 0x3c)[M(short, z, 0x36) - 1];
		short *e = &M(short *, z, 0x40)[M(short, z, 0x36) - 1];
		short en = *e;
		if (en > st) {
			if (z->p44[st] == z->p44[en] && z->p48[st] == z->p48[en] && z->p4c[st] == z->p4c[en]) {
				M(short, z, 0x38)--;
				*e = M(short, z, 0x38) - 1;
			}
		}
	}
}
#pragma code_seg(".text$008A2E14")
Zone2 *Zone_New(Mem *mem, int a2, short a3, short a4, short a5)
{
	Zone2 *z = (Zone2 *)AllocZ(mem, 0x78, 0);
	M(Mem *, z, 0) = mem;
	M(int, z, 0x40) = 0;
	M(int, z, 0x3c) = 0;
	M(int, z, 0x58) = 0;
	M(int, z, 0x54) = 0;
	M(int, z, 0x50) = 0;
	M(int, z, 0xc) = 0;
	M(int, z, 0x10) = 0;
	M(short, z, 0x34) = 2;
	M(short, z, 4) = 0;
	M(int, z, 8) = 0;
	M(int, z, 0x60) = 0;
	M(short, z, 0x36) = 0;
	M(short, z, 0x6c) = 0;
	M(short, z, 0x6e) = 0;
	M(short, z, 0x70) = 0;
	M(short, z, 0x72) = 0;
	M(int, z, 0x5c) = 0;
	M(int, z, 0x68) = 0;
	M(int, z, 0x64) = 0;
	Zone_Alloc(z, 0);
	short *X = z->p44;
	short *Y = z->p48;
	Y[0] = 0;
	X[0] = 0;
	Y[1] = 0;
	X[1] = X[0] + a3;
	Y[2] = M(short, z, 0x72) + a4;
	X[2] = 0;
	Y[3] = Y[2] - a5;
	X[3] = 0;
	M(short, z, 0x38) = 0;
	return z;
}
#pragma code_seg()
}

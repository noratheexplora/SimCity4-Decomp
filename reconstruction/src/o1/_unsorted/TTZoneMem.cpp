// flags: o1
// Font rasteriser: glyph zone / hash table memory helpers (FreeType 1.x style; names inferred).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Mem;
struct Entry { unsigned short key, val; };
struct Hash {
	Mem *mem;             // +0
	int cur;              // +4
	int count;            // +8
	int n;                // +0xc
	int pad10;
	int size;             // +0x14
	void *p18;
	void *p1c;
	Entry *tab;           // +0x20
	void *p24;
	int cap;              // +0x28
	int p2c;
};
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
void *Alloc(Mem *mem, int size);              // 0x89A670
void *AllocZ(Mem *mem, int size, int flag);   // 0x89A822
void Free(Mem *mem, void *p);                 // 0x89A7C6
void AddPt(Zone2 *z, int a, int b, int c);    // 0x8A2CFB
#pragma code_seg(".text$008A214F")
void Hash_Done(Hash *h)
{
	if (h) {
		if (h->p24)
			Free(h->mem, h->p24);
		Free(h->mem, h->tab);
		Free(h->mem, h);
	}
}
#pragma code_seg(".text$008A2C3A")
void Zone_Alloc(Zone2 *z, int n)
{
	int c = n + 4;
	z->p50 = (int *)AllocZ(z->mem, c * 13, 1);
	z->p54 = z->p50 + c;
	z->p44 = (short *)(z->p54 + c);
	z->p48 = z->p44 + c;
	z->n8 = n;
	z->p4c = (unsigned char *)(z->p48 + c);
}
#pragma code_seg(".text$008A2C7D")
void Zone_Free(Zone2 *z)
{
	if (z) {
		if (z->p50 == M(int *, z->mem, 0x54))
			M(int, z->mem, 0x8c) = 1;
		else
			Free(z->mem, z->p50);
		if (M(void *, z, 0x3c) != (char *)z + 0x14)
			Free(z->mem, M(void *, z, 0x3c));
		if (M(void *, z, 0x64) == M(void *, z->mem, 0x5c))
			M(int, z->mem, 0x94) = 1;
		else
			Free(z->mem, M(void *, z, 0x64));
		Free(z->mem, M(void *, z, 0x58));
		if (z == M(Zone2 *, z->mem, 0x50))
			M(int, z->mem, 0x88) = 1;
		else
			Free(z->mem, z);
	}
}
#pragma code_seg(".text$008A2DDA")
void Zone_Add(Zone2 *z, int a, int b)
{
	int i = M(short, z, 0x38) - 1;
	if (i < 0 || z->p44[i] != a || z->p48[i] != b)
		AddPt(z, a, b, 1);
}
#pragma code_seg(".text$008A2791")
void Zone_Grow(Zone2 *z, short n)
{
	if (M(short, z, 4) < n) {
		M(short, z, 4) = n;
		short *p = (short *)Alloc(z->mem, n * 4);
		short *q = p + n;
		short i;
		for (i = 0; i < M(short, z, 0x36); i++) {
			p[i] = M(short *, z, 0x3c)[i];
			q[i] = M(short *, z, 0x40)[i];
		}
		if (M(short *, z, 0x3c) != (short *)((char *)z + 0x14))
			Free(z->mem, M(short *, z, 0x3c));
		M(short *, z, 0x40) = q;
		M(short *, z, 0x3c) = p;
	}
}
#pragma code_seg()
}

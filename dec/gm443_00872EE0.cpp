// flags: cl /O2
// Miles Sound System (AIL): reader constructors and helpers.  Names inferred.
typedef struct RD RD;
struct RD {
	int proc;
	char pad[0x18 - 4];
	char c18;
	char pad19[3];
	int f1c, f20, f24, f28, f2c;
	char c30, c31;
};
typedef struct RD2 {                  // 0xd74 bytes
	int proc;
	char pad[0x1c - 4];
	int f1c, f20, f24, f28;
	short s2c, s2e;
	char pad30[0xd70 - 0x30];
	char b70;
} RD2;
typedef struct SRC { int f0; char pad[0x10 - 4]; int f10, f14, f18; int f1c; int f20; int f24; } SRC;

extern int Mss_871030(int a);
extern int Mss_871050(int a);
extern int Mss_873520(int a);
extern int Mss_869380(void);
extern int Mss_86f0e0(int a, int b);
extern int Mss_86c810(int a);
extern unsigned char gMss_B50A78;
extern float gMssTab[256];            // 0xB53C38

#pragma code_seg(".text$00872EE0")
int MssRd2Init(RD2 *s, SRC *src)
{
	s->proc = 0x872d80;
	s->f24 = Mss_873520(Mss_871030(src->f1c));
	s->b70 = (char)Mss_871050(src->f1c);
	s->f1c = 0;
	s->s2c = 0;
	s->f20 = 0;
	s->s2e = 0;
	s->f28 = 0;
	return 0;
}

#pragma code_seg(".text$008733F0")
int MssRdInit(RD *s, SRC *src)
{
	s->proc = 0x873300;
	s->f28 = Mss_873520(Mss_871030(src->f1c));
	s->c31 = (char)Mss_871050(src->f1c);
	s->f1c = 0;
	s->f20 = -1;
	s->f24 = 0;
	s->c30 = ((RD *)src)->c18;
	s->f2c = 0;
	return 0;
}

#pragma code_seg(".text$008734B0")
void MssRdInit3(RD *s, SRC *src)
{
	s->proc = 0x873440;
	s->f1c = src->f0;
	s->f20 = 0;
	s->f24 = src->f10;
	s->f28 = src->f14;
	s->f2c = src->f18;
	src->f24 = 0x86e730;
}

#pragma code_seg(".text$00873570")
void MssSet1C(RD *s, int v)
{
	s->f1c = v;
}

#pragma code_seg(".text$008734F0")
void MssInitTab(void)
{
	int i;
	for (i = -128; i < 128; i++)
		gMssTab[(unsigned char)i] = i * 256.0f;
}

#pragma code_seg(".text$00873C10")
int MssRandScaled(int v)
{
	if (v > 0x10000)
		v = 0x10000;
	else if (v < 0)
		v = 0;
	return ((Mss_869380() & 0x7fff) - 0x4000) * v >> 14;
}

#pragma code_seg(".text$00873C50")
int MssCheck(int a)
{
	if (!gMss_B50A78)
		return -10;
	return Mss_86c810(a) < 0;
}

#pragma code_seg(".text$00873C80")
int MssRound16(int a, int b)
{
	return Mss_86f0e0(a, b / 16) * 16;
}
#pragma code_seg()


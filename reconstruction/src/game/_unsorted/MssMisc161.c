// Miles Sound System (AIL), 0x870000-0x874340.  NOT Intel C++: cl 7.1 with the default
// flags.rsp (/O2-like) reproduces these functions byte for byte; the original has 0x90
// padding up to the next 16-byte boundary after each one.  Names inferred.
typedef struct MSSVOICE {                  // 0x50 bytes
	char pad0[0x34];
	int (*fn34)(int a, int b);
	int arg38;
	void *rd3c;
	char pad40[0x50 - 0x40];
} MSSVOICE;
extern MSSVOICE *gMssVoices;               // 0xB52A78

typedef struct RD {
	int proc;
	char pad[0x1c - 4];
	int f1c, f20, f24, f28, f2c;
} RD;
typedef struct SRC { int f0; char pad[0x10 - 4]; int f10, f14, f18; int f1c; int f20; int f24; } SRC;

extern int Mss_869380(void);
extern int Mss_86f0e0(int a, int b);

#pragma code_seg(".text$008706B0")
int MssVoiceCall(int idx, int a)
{
	MSSVOICE *v = &gMssVoices[idx];
	if (v->fn34)
		return v->fn34(v->arg38, a);
	return -1;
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

#pragma code_seg(".text$00873C10")
int MssRandScaled(int v)
{
	if (v > 0x10000)
		v = 0x10000;
	else if (v < 0)
		v = 0;
	return ((Mss_869380() & 0x7fff) - 0x4000) * v >> 14;
}

#pragma code_seg(".text$00873C80")
int MssRound16(int a, int b)
{
	return Mss_86f0e0(a, b / 16) * 16;
}
#pragma code_seg()

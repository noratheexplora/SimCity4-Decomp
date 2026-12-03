// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System (AIL): reader constructors and helpers.  Names inferred.
typedef struct RD_00872EE0 RD_00872EE0;
struct RD_00872EE0 {
	int proc;
	char pad[0x18 - 4];
	char c18;
	char pad19[3];
	int f1c, f20, f24, f28, f2c;
	char c30, c31;
};
typedef struct RD2_00872EE0 {                  // 0xd74 bytes
	int proc;
	char pad[0x1c - 4];
	int f1c, f20, f24, f28;
	short s2c, s2e;
	char pad30[0xd70 - 0x30];
	char b70;
} RD2_00872EE0;
typedef struct SRC_00872EE0 { int f0; char pad[0x10 - 4]; int f10, f14, f18; int f1c; int f20; int f24; } SRC_00872EE0;

extern int Mss_871030_00872EE0(int a);
extern int Mss_871050_00872EE0(int a);
extern int Mss_873520_00872EE0(int a);
extern int Mss_869380_00872EE0(void);
extern int Mss_86f0e0_00872EE0(int a, int b);
extern int Mss_86c810_00872EE0(int a);
extern unsigned char gMss_B50A78_00872EE0;
extern float gMssTab_00872EE0[256];            // 0xB53C38

#pragma code_seg(".text$00872EE0")
int MssRd2Init_00872EE0(RD2_00872EE0 *s, SRC_00872EE0 *src)
{
	s->proc = 0x872d80;
	s->f24 = Mss_873520_00872EE0(Mss_871030_00872EE0(src->f1c));
	s->b70 = (char)Mss_871050_00872EE0(src->f1c);
	s->f1c = 0;
	s->s2c = 0;
	s->f20 = 0;
	s->s2e = 0;
	s->f28 = 0;
	return 0;
}

#pragma code_seg(".text$008733F0")
int MssRdInit_00872EE0(RD_00872EE0 *s, SRC_00872EE0 *src)
{
	s->proc = 0x873300;
	s->f28 = Mss_873520_00872EE0(Mss_871030_00872EE0(src->f1c));
	s->c31 = (char)Mss_871050_00872EE0(src->f1c);
	s->f1c = 0;
	s->f20 = -1;
	s->f24 = 0;
	s->c30 = ((RD_00872EE0 *)src)->c18;
	s->f2c = 0;
	return 0;
}


#pragma code_seg(".text$00873570")
void MssSet1C_00872EE0(RD_00872EE0 *s, int v)
{
	s->f1c = v;
}



#pragma code_seg(".text$00873C50")
int MssCheck_00872EE0(int a)
{
	if (!gMss_B50A78_00872EE0)
		return -10;
	return Mss_86c810_00872EE0(a) < 0;
}

#pragma code_seg()


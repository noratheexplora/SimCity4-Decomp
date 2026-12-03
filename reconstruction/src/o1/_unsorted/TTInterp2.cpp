// flags: o1
// Font rasteriser: TrueType-style hinting interpreter instruction handlers (names inferred, FreeType 1.x style).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Zone {
	int *curX;            // +0
	int *curY;            // +4
	int *orgX;            // +8
	int *orgY;            // +0xc
	char pad10[8];
	unsigned char *flags; // +0x18
	char pad1c[0xc];
	unsigned char *touch; // +0x28
};
struct Exec;
typedef int (*RoundFn)(Exec *, int, int);
typedef void (*MoveFn)(Exec *, Zone *, int, int);
typedef int (*ProjFn)(Exec *, int, int);
typedef int (*ScaleFn)(char *, int);
struct FDef { int start; unsigned short len; unsigned short range; };
typedef void (*ProcFn)(Exec *, int, int);
struct Exec {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone *zp0, *zp1, *zp2; // +8
	unsigned short projX, projY; // +0x14
	unsigned short freeX, freeY; // +0x18
	unsigned short dualX, dualY; // +0x1c
	int *args;            // +0x20
	Zone *zones;          // +0x24
	char *X;              // +0x28
	int pad2c[1];         // +0x2c
	int rp0, rp1, rp2;    // +0x30
	short pad3c;
	short loop;           // +0x3e
	short fdotp;          // +0x40
	char pad42[2];
	MoveFn move;          // +0x44
	ProjFn project;       // +0x48
	ProjFn dualProject;   // +0x4c
	ProcFn fn50;          // +0x50
	int (*readCVT)(Exec *, int); // +0x54
};
extern "C" {
int Round_To_Grid(Exec *, int, int); // 8AB5A6
int FixMul6(int, int);                 // 8A1CB8
int FixMul14(int a, unsigned short b);   // 8A1D20
#pragma code_seg(".text$008ACF70")
void Ins_Pop86(Exec *exc)
{
	exc->args--;
	M(short, exc->X, 0x86) = (short)*exc->args;
}
#pragma code_seg(".text$008ACFBF")
void Ins_FLIPRGON(Exec *exc)
{
	int *a = exc->args;
	unsigned char *fl = exc->zp0->flags;
	a--;
	int hi = *a;
	a--;
	int lo = *a;
	unsigned char *p = fl + lo;
	short n;
	for (n = (short)(hi - lo); n >= 0; n--)
		*p++ |= 1;
	exc->args = a;
}
#pragma code_seg(".text$008ACFF2")
void Ins_FLIPRGOFF(Exec *exc)
{
	unsigned char *fl = exc->zp0->flags;
	exc->args--;
	int hi = *exc->args;
	exc->args--;
	int lo = *exc->args;
	fl += lo;
	short n;
	for (n = (short)(hi - lo); n >= 0; n--)
		*fl++ &= 0xfe;
}
#pragma code_seg(".text$008AD044")
void Ins_SetMode(Exec *exc)
{
	exc->args--;
	char *x = exc->X;
	unsigned v = *exc->args;
	short *p = &M(short, x, 0x64);
	switch (v) {
	case 0: p[1] = 5; return;
	case 1: p[1] = 1; return;
	case 2: case 3: case 6: case 7: p[1] = 0; return;
	case 4: p[1] = 7; return;
	case 5: p[1] = 3; return;
	}
}
#pragma code_seg(".text$008AD3C8")
void Ins_WS(Exec *exc)
{
	exc->args--;
	int v = *exc->args;
	exc->args--;
	int idx = *exc->args;
	if (idx < 0 || idx > (int)M(unsigned short, M(char *, exc->X, 0xd0), 0x16) - 1)
		idx = M(unsigned short, M(char *, exc->X, 0xd0), 0x16) - 1;
	M(int *, exc->X, 4)[idx] = v;
}
#pragma code_seg(".text$008AD40C")
void Ins_RS(Exec *exc)
{
	exc->args--;
	int idx = *exc->args;
	if (idx < 0 || idx > (int)M(unsigned short, M(char *, exc->X, 0xd0), 0x16) - 1)
		idx = M(unsigned short, M(char *, exc->X, 0xd0), 0x16) - 1;
	*exc->args = M(int *, exc->X, 4)[idx];
	exc->args++;
}
#pragma code_seg(".text$008AD497")
void Ins_WCVT(Exec *exc)
{
	exc->args--;
	int v = *exc->args;
	char *x = exc->X;
	exc->args--;
	int idx = *exc->args;
	M(int *, x, 8)[idx] = M(ScaleFn, x, 0x98)(x, v);
}
#pragma code_seg(".text$008AD4C4")
void Ins_RCVT(Exec *exc)
{
	exc->args--;
	*exc->args = exc->readCVT(exc, *exc->args);
	exc->args++;
}
#pragma code_seg(".text$008AD4E2")
void Ins_GC(Exec *exc)
{
	exc->args--;
	int idx = *exc->args;
	Zone *z = exc->zp2;
	int r;
	if (exc->opcode & 1)
		r = exc->dualProject(exc, z->orgX[idx], z->orgY[idx]);
	else
		r = exc->project(exc, z->curX[idx], z->curY[idx]);
	*exc->args = r;
	exc->args++;
}
#pragma code_seg(".text$008AD52B")
void Ins_SCFS(Exec *exc)
{
	exc->args--;
	int v = *exc->args;
	exc->args--;
	int pt = *exc->args;
	Zone *z = exc->zp2;
	exc->move(exc, z, pt, v - exc->project(exc, z->curX[pt], z->curY[pt]));
	if (z == exc->zones) {
		z->orgX[pt] = z->curX[pt];
		z->orgY[pt] = z->curY[pt];
	}
}
#pragma code_seg(".text$008AD683")
void Ins_PushE(Exec *exc)
{
	*exc->args = M(unsigned short, exc->X, 0xe);
	exc->args++;
}
#pragma code_seg(".text$008AD698")
void Ins_GETINFO(Exec *exc)
{
	exc->args--;
	int *a = exc->args;
	int sel = *a;
	char *x = exc->X;
	int r = 0;
	if (sel & 1)
		r++;
	if ((sel & 2) && (M(unsigned char, x, 0xb7) & 1))
		r |= 0x100;
	if ((sel & 4) && (M(unsigned char, x, 0xb7) & 2))
		r |= 0x200;
	*a = r;
	exc->args++;
}
#pragma code_seg(".text$008AD6E3")
void Ins_Set8aOn(Exec *exc)
{
	M(char, exc->X, 0x8a) = 1;
}
#pragma code_seg(".text$008AD6F2")
void Ins_Set8aOff(Exec *exc)
{
	M(char, exc->X, 0x8a) = 0;
}
#pragma code_seg(".text$008AD701")
void Ins_POP(Exec *exc)
{
	exc->args--;
}
#pragma code_seg(".text$008AD92B")
void Ins_JMPR(Exec *exc)
{
	exc->args--;
	exc->IP += *exc->args - 1;
}
#pragma code_seg(".text$008AD93C")
void Ins_JROT(Exec *exc)
{
	int *a = exc->args;
	a--;
	if (*a != 0) {
		a--;
		exc->IP += *a - 1;
	} else
		a--;
	exc->args = a;
}
#pragma code_seg(".text$008AD95C")
void Ins_JROF(Exec *exc)
{
	int *a = exc->args;
	a--;
	if (*a != 0)
		a--;
	else {
		a--;
		exc->IP += *a - 1;
	}
	exc->args = a;
}
#pragma code_seg(".text$008ADF0B")
void Ins_UTP(Exec *exc)
{
	exc->args--;
	int pt = *exc->args;
	unsigned char *t = exc->zp0->touch;
	if (exc->freeX)
		t[pt] &= 0xfe;
	if (exc->freeY)
		t[pt] &= 0xfd;
}
#pragma code_seg(".text$008ADF37")
void Ins_Pop82(Exec *exc)
{
	exc->args--;
	M(short, exc->X, 0x82) = (short)*exc->args;
}
#pragma code_seg(".text$008ADF50")
void Ins_Pop84(Exec *exc)
{
	exc->args--;
	M(short, exc->X, 0x84) = (short)*exc->args;
}
#pragma code_seg(".text$008ADD16")
void Ins_CALL(Exec *exc)
{
	exc->args--;
	char *x = exc->X;
	FDef *f = M(FDef *, x, 0x90) + *exc->args;
	int s = ((int *)(x + 0x9c))[f->range] + f->start;
	exc->fn50(exc, s, s + f->len);
}
#pragma code_seg(".text$008AC2A6")
void Ins_SetPPEM(Exec *exc)
{
	char *x = exc->X;
	exc->args--;
	short v = (short)*exc->args;
	M(short, x, 0x88) = v;
	M(int, x, 0x60) = M(ScaleFn, x, 0x98)(x, v);
}
#pragma code_seg(".text$008AD97C")
void Ins_ROUND(Exec *exc)
{
	char *gs = exc->X + 0x58;
	exc->args--;
	int v = *exc->args;
	int r = M(RoundFn, gs, 0x18)(exc, v, 0);
	*exc->args = r;
	exc->args++;
}
#pragma code_seg()
}

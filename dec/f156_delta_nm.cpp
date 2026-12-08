// flags: o1
// Font rasteriser: TrueType-style hinting interpreter instruction handlers (names inferred, FreeType 1.x style).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Zone {
	int *curX;            // +0
	int *curY;            // +4
	int *orgX;            // +8
	int *orgY;            // +0xc
	short *orusX;         // +0x10
	short *orusY;         // +0x14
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
typedef void (*InsFn)(Exec *);
struct Vec { unsigned short x, y; };
struct Exec {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone *zp0, *zp1, *zp2; // +8
	Vec proj_;            // +0x14
	Vec free_;            // +0x18
	Vec dual_;            // +0x1c
	int *args;            // +0x20
	Zone *zones;          // +0x24
	char *X;              // +0x28
	InsFn cb2c;           // +0x2c
	int rp0, rp1, rp2;    // +0x30
	short roundState;     // +0x3c
	short loop;           // +0x3e
	short fdotp;          // +0x40
	char pad42[2];
	MoveFn move;          // +0x44
	ProjFn project;       // +0x48
	ProjFn dualProject;   // +0x4c
	ProcFn fn50;          // +0x50
	int (*readCVT)(Exec *, int); // +0x54
};
#define projX proj_.x
#define projY proj_.y
#define freeX free_.x
#define freeY free_.y
#define dualX dual_.x
#define dualY dual_.y
extern "C" {
int FixMul14(int a, unsigned short b);   // 8A1D20
int FixMul16(int a, int b);              // 8A1C52
int FixDiv16(int a, int b);              // 8A1D6C
void Move_X(Exec *, Zone *, int, int);   // 8AB7C3
void Move_Y(Exec *, Zone *, int, int);   // 8AB7E1
int Project(Exec *, int, int);           // 8AB800
int Dual_Project(Exec *, int, int);      // 8AB830
int Round_None(Exec *, int, int);        // 8AB860
int Project_Y(Exec *, int, int);         // 8AB865
void Direct_Move(Exec *, Zone *, int, int); // 8AB6E6
int Round_To_Grid(Exec *, int, int);
int Round_To_Half_Grid(Exec *, int, int);
int Round_To_Double_Grid(Exec *, int, int);
int Round_Down_To_Grid(Exec *, int, int);
int Round_Up_To_Grid(Exec *, int, int);
int Round_Super(Exec *, int, int);
int Round_Super_45(Exec *, int, int);
void __fastcall Compute_Funcs(Exec *exc);   // 8ABC45
void __fastcall Compute_Funcs2(Exec *exc);  // 8ABC6F
int Hypot_8a1e46(int, int);              // 8A1E46
void Raise_8ab4bc(char *, int);          // 8AB4BC
void Move_CVT(Exec *, Zone *, int, int); // 8AB948
#pragma code_seg(".text$008AB86A")
static int Current_Ratio(Exec *exc)
{
	unsigned short px = exc->projX;
	char *x = exc->X;
	short py = exc->projY;
	int r;
	if (py) {
		if (px) {
			int a = FixMul14(M(int, x, 0xbc), (py * py + 0x2000) >> 14);
			int b = FixMul14(M(int, x, 0xb8), ((short)px * (short)px + 0x2000) >> 14);
			r = b + a;
		} else
			r = M(int, x, 0xbc);
	} else
		r = M(int, x, 0xb8);
	return r;
}
#pragma code_seg(".text$008ADF69")
static void Delta_Common(Exec *exc, MoveFn mv, short base, unsigned short shift)
{
	exc->args--;
	int n2 = *exc->args << 1;
	exc->args -= n2;
	int ppem = M(unsigned short, exc->X, 0xc);
	if (!M(char, exc->X, 0xb6))
		ppem = (FixMul16(ppem * 2, Current_Ratio(exc)) + 1) >> 1;
	ppem -= base;
	if (ppem >= 0x10 || ppem < 0)
		return;
	int lvl = ppem << 4;
	int lo = 0, x;
	int step = n2;
	do {
		step = (step >> 1) & -2;
		if (step > 2) {
			x = step + lo;
			if ((exc->args[x] & -0x10) < lvl)
				lo = x;
		}
	} while (step > 2);
	for (; lo < n2; lo += 2) {
		int *p = exc->args + lo;
		int v = p[0];
		x = v & -0x10;
		if (x == lvl) {
			int b = v & 0xf;
			b -= (b < 8) ? 8 : 7;
			mv(exc, exc->zp0, p[1], (b << 6) >> shift);
		} else if (x > lvl)
			break;
	}
}
#pragma code_seg(".text$008AE036")
void Ins_DELTAP1(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, exc->move, M(short, gs, 0x2a), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE05A")
void Ins_DELTAP2(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, exc->move, (short)(M(short, gs, 0x2a) + 0x10), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE082")
void Ins_DELTAP3(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, exc->move, (short)(M(short, gs, 0x2a) + 0x20), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE0AA")
void Ins_DELTAC1(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, Move_CVT, M(short, gs, 0x2a), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE0D0")
void Ins_DELTAC2(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, Move_CVT, (short)(M(short, gs, 0x2a) + 0x10), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE0FA")
void Ins_DELTAC3(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, Move_CVT, (short)(M(short, gs, 0x2a) + 0x20), M(unsigned short, gs, 0x2c));
}
#pragma code_seg()
}

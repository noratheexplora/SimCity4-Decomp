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
#pragma code_seg(".text$008AB6E6")
void Direct_Move(Exec *exc, Zone *zone, int point, int dist)
{
	unsigned short fx = exc->freeX;
	unsigned short fd = exc->fdotp;
	unsigned short fy = exc->freeY;
	if ((unsigned short)fd != 0x4000) {
		if (fx) {
			zone->curX[point] += (FixMul16(dist, FixDiv16((short)fx << 4, (short)fd)) + 4) >> 4;
			zone->touch[point] |= 1;
		}
		if (fy) {
			zone->curY[point] += (FixMul16(dist, FixDiv16((short)fy << 4, (short)fd)) + 4) >> 4;
			zone->touch[point] |= 2;
		}
	} else {
		if (fx) {
			zone->curX[point] += FixMul14(dist, fx);
			zone->touch[point] |= 1;
		}
		if (fy) {
			zone->curY[point] += FixMul14(dist, fy);
			zone->touch[point] |= 2;
		}
	}
}
#pragma code_seg(".text$008ABC45")
void __fastcall Compute_Funcs(Exec *exc)
{
	short v = exc->fdotp;
	if (v > -0x400 && v < 0x400)
		exc->fdotp = v < 0 ? -0x4000 : 0x4000;
}
#pragma code_seg(".text$008ABC6F")
void __fastcall Compute_Funcs2(Exec *exc)
{
	short v = (short)(((short)exc->freeX * (short)exc->projX + 0x2000) >> 14) + (short)(((short)exc->freeY * (short)exc->projY + 0x2000) >> 14);
	if (v > -0x400 && v < 0x400)
		v = v < 0 ? -0x4000 : 0x4000;
	exc->fdotp = v;
}
#pragma code_seg(".text$008ABCC2")
void Set_YAxis(Exec *exc)
{
	exc->projX = 0;
	exc->freeX = 0;
	exc->projY = 0x4000;
	exc->freeY = 0x4000;
	exc->move = Move_Y;
	exc->dualProject = exc->project = Project_Y;
	exc->fdotp = 0x4000;
}
#pragma code_seg(".text$008ABCF5")
void Set_XAxis(Exec *exc)
{
	exc->projY = 0;
	exc->freeY = 0;
	exc->projX = 0x4000;
	exc->freeX = 0x4000;
	exc->move = Move_X;
	exc->dualProject = exc->project = Round_None;
	exc->fdotp = 0x4000;
}
#pragma code_seg(".text$008ABF57")
void Ins_SPVFS(Exec *exc)
{
	exc->args--;
	exc->projY = (short)*exc->args;
	exc->args--;
	exc->projX = (short)*exc->args;
	Compute_Funcs2(exc);
	exc->move = Direct_Move;
	exc->dualProject = exc->project = Project;
}
#pragma code_seg(".text$008ABF8E")
void Ins_SFVFS(Exec *exc)
{
	exc->args--;
	exc->freeY = (short)*exc->args;
	exc->args--;
	exc->freeX = (short)*exc->args;
	Compute_Funcs2(exc);
	exc->move = Direct_Move;
}
#pragma code_seg(".text$008ABFBA")
void Ins_GPV(Exec *exc)
{
	*exc->args = (short)exc->projX;
	exc->args++;
	*exc->args = (short)exc->projY;
	exc->args++;
}
#pragma code_seg(".text$008ABFDA")
void Ins_GFV(Exec *exc)
{
	*exc->args = (short)exc->freeX;
	exc->args++;
	*exc->args = (short)exc->freeY;
	exc->args++;
}
#pragma code_seg(".text$008ABFFA")
void Ins_SFVTPV(Exec *exc)
{
	exc->free_ = exc->proj_;
	exc->fdotp = 0x4000;
	exc->move = Direct_Move;
}
#pragma code_seg(".text$008ABD28")
void Ins_SVTCA(Exec *exc)
{
	short f;
	if (exc->opcode & 1) {
		exc->projY = 0;
		f = exc->freeX;
		exc->projX = 0x4000;
		exc->project = Round_None;
	} else {
		exc->projX = 0;
		f = exc->freeY;
		exc->projY = 0x4000;
		exc->project = Project_Y;
	}
	exc->fdotp = f;
	Compute_Funcs(exc);
	exc->move = Direct_Move;
	exc->dualProject = exc->project;
}
#pragma code_seg(".text$008ABD77")
void Ins_SFVTCA(Exec *exc)
{
	short f;
	if (exc->opcode & 1) {
		exc->freeY = 0;
		f = exc->projX;
		exc->freeX = 0x4000;
	} else {
		exc->freeX = 0;
		f = exc->projY;
		exc->freeY = 0x4000;
	}
	exc->fdotp = f;
	Compute_Funcs(exc);
	exc->move = Direct_Move;
}
#pragma code_seg(".text$008ABA75")
void Run_Ins2(Exec *exc, unsigned char *ip, unsigned char *end)
{
	unsigned char *save = exc->IP;
	char *x = exc->X;
	exc->IP = ip;
	InsFn *tab = M(InsFn *, x, 0x8c);
	while (exc->IP < end) {
		exc->opcode = *exc->IP;
		InsFn f = tab[exc->opcode];
		exc->IP++;
		f(exc);
	}
	exc->IP = save;
}
#pragma code_seg(".text$008AB994")
void Run_Ins(Exec *exc, unsigned char *ip, unsigned char *end)
{
	unsigned char *save = exc->IP;
	exc->IP = ip;
	char *x = exc->X;
	InsFn *tab = M(InsFn *, x, 0x8c);
	if (exc->cb2c) {
		if (ip < end) {
			do {
				RoundFn r = M(RoundFn, x, 0x70);
				if (r == Round_To_Grid)
					exc->roundState = 1;
				else if (r == Round_To_Half_Grid)
					exc->roundState = 0;
				else if (r == Round_To_Double_Grid)
					exc->roundState = 2;
				else if (r == Round_Down_To_Grid)
					exc->roundState = 3;
				else if (r == Round_Up_To_Grid)
					exc->roundState = 4;
				else if (r == Round_None)
					exc->roundState = 5;
				else if (r == Round_Super)
					exc->roundState = 6;
				else
					exc->roundState = (r == Round_Super_45) ? 7 : -1;
				exc->cb2c(exc);
				if (!exc->cb2c)
					break;
				exc->opcode = *exc->IP;
				InsFn f = tab[exc->opcode];
				exc->IP++;
				f(exc);
			} while (exc->IP < end);
		}
		exc->IP = save;
	}
}
#pragma code_seg(".text$008AC5E3")
void Ins_MIAP(Exec *exc)
{
	Zone *z = exc->zp0;
	char *gs = exc->X + 0x58;
	exc->args--;
	int cvt = exc->readCVT(exc, *exc->args);
	exc->args--;
	int pt = *exc->args;
	exc->rp0 = exc->rp1 = pt;
	if (z == exc->zones) {
		z->orgX[pt] = FixMul14(cvt, exc->projX);
		z->curX[pt] = z->orgX[pt];
		z->orgY[pt] = FixMul14(cvt, exc->projY);
		z->curY[pt] = z->orgY[pt];
	}
	int cur = exc->project(exc, z->curX[pt], z->curY[pt]);
	if (exc->opcode & 1) {
		int delta = cvt - cur;
		if (delta < 0) delta = -delta;
		if (delta > M(int, gs, 0))
			cvt = cur;
		cvt = M(RoundFn, gs, 0x18)(exc, cvt, 0);
	}
	exc->move(exc, z, pt, cvt - cur);
}
#pragma code_seg()
}

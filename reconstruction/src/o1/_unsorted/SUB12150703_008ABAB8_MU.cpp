// flags: o1
#include <setjmp.h>
// Font rasteriser: TrueType-style hinting interpreter instruction handlers (names inferred, FreeType 1.x style).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Zone_008ABAB8 {
	int *curX;            // +0
	int *curY;            // +4
	int *orgX;            // +8
	int *orgY;            // +0xc
	short *orusX;         // +0x10
	short *orusY;         // +0x14
	unsigned char *flags; // +0x18
	short nContours;      // +0x1c
	short pad1e;
	short *starts;        // +0x20
	short *ends;          // +0x24
	unsigned char *touch; // +0x28
};
struct Exec_008ABAB8;
typedef int (*RoundFn)(Exec_008ABAB8 *, int, int);
typedef void (*MoveFn)(Exec_008ABAB8 *, Zone_008ABAB8 *, int, int);
typedef int (*ProjFn)(Exec_008ABAB8 *, int, int);
typedef int (*ScaleFn)(char *, int);
struct FDef_008ABAB8 { int start; unsigned short len; unsigned short range; };
typedef void (*ProcFn)(Exec_008ABAB8 *, int, int);
typedef void (*InsFn)(Exec_008ABAB8 *);
struct Vec_008ABAB8 { unsigned short x, y; };
struct Exec_008ABAB8 {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone_008ABAB8 *zp0, *zp1, *zp2; // +8
	Vec_008ABAB8 proj_;            // +0x14
	Vec_008ABAB8 free_;            // +0x18
	Vec_008ABAB8 dual_;            // +0x1c
	int *args;            // +0x20
	Zone_008ABAB8 *zones;          // +0x24
	char *X;              // +0x28
	InsFn cb2c;           // +0x2c
	int rp0, rp1, rp2;    // +0x30
	short roundState;     // +0x3c
	short loop;           // +0x3e
	short fdotp;          // +0x40
	char pad_0xad42[2];
	MoveFn move;          // +0x44
	ProjFn project;       // +0x48
	ProjFn dualProject;   // +0x4c
	ProcFn fn50;          // +0x50
	int (*readCVT)(Exec_008ABAB8 *, int); // +0x54
	int (*fn58)(Exec_008ABAB8 *);          // +0x58
	jmp_buf jb;                   // +0x5c
};
#define projX proj_.x
#define projY proj_.y
#define freeX free_.x
#define freeY free_.y
#define dualX dual_.x
#define dualY dual_.y
extern "C" {
int Read_CVT_008ABAB8(Exec_008ABAB8 *, int);              // 8AB8D6
int Get_Scale60_008ABAB8(Exec_008ABAB8 *);                // 8AB921
int Read_CVT_Scaled_008ABAB8(Exec_008ABAB8 *, int);       // 8AB8F9
int Get_Scale60_Scaled_008ABAB8(Exec_008ABAB8 *);         // 8AB92C
void Run_Ins_008ABAB8(Exec_008ABAB8 *, unsigned char *, unsigned char *);  // 8AB994
void Run_Ins2_008ABAB8(Exec_008ABAB8 *, unsigned char *, unsigned char *); // 8ABA75
__declspec(noreturn) void Raise_008ABAB8(Exec_008ABAB8 *, int);                // 8AB4BC
typedef void (*RunFn)(Exec_008ABAB8 *, unsigned char *, unsigned char *);
int FixMul14_008ABAB8(int a, unsigned short b);   // 8A1D20
int FixMul16_008ABAB8(int a, int b);              // 8A1C52
int FixDiv16_008ABAB8(int a, int b);              // 8A1D6C
void Move_X_008ABAB8(Exec_008ABAB8 *, Zone_008ABAB8 *, int, int);   // 8AB7C3
void Move_Y_008ABAB8(Exec_008ABAB8 *, Zone_008ABAB8 *, int, int);   // 8AB7E1
int Project_008ABAB8(Exec_008ABAB8 *, int, int);           // 8AB800
int Dual_Project_008ABAB8(Exec_008ABAB8 *, int, int);      // 8AB830
int Round_None_008ABAB8(Exec_008ABAB8 *, int, int);        // 8AB860
int Project_Y_008ABAB8(Exec_008ABAB8 *, int, int);         // 8AB865
void Direct_Move_008ABAB8(Exec_008ABAB8 *, Zone_008ABAB8 *, int, int); // 8AB6E6
int Round_To_Grid_008ABAB8(Exec_008ABAB8 *, int, int);
int Round_To_Half_Grid_008ABAB8(Exec_008ABAB8 *, int, int);
int Round_To_Double_Grid_008ABAB8(Exec_008ABAB8 *, int, int);
int Round_Down_To_Grid_008ABAB8(Exec_008ABAB8 *, int, int);
int Round_Up_To_Grid_008ABAB8(Exec_008ABAB8 *, int, int);
int Round_Super_008ABAB8(Exec_008ABAB8 *, int, int);
int Round_Super_45_008ABAB8(Exec_008ABAB8 *, int, int);
void __fastcall Compute_Funcs_008ABAB8(Exec_008ABAB8 *exc);   // 8ABC45
void __fastcall Compute_Funcs2_008ABAB8(Exec_008ABAB8 *exc);  // 8ABC6F
int FixMul6_008ABAB8(int, int);                 // 8A1CB8
int Hypot_8a1e46_008ABAB8(int, int);              // 8A1E46
void Raise_8ab4bc_008ABAB8(char *, int);          // 8AB4BC
#pragma code_seg(".text$008ABAB8")
int d23DecodeEntry_008ABAB8(Zone_008ABAB8 *zones, unsigned char *ip, unsigned char *end, char *X, InsFn cb)
{
	Exec_008ABAB8 e;
	Exec_008ABAB8 *exc = &e;
	e.X = X;
	e.zones = zones;
	e.rp0 = e.rp1 = e.rp2 = 0;
	Zone_008ABAB8 *z = zones;
	if (!X[0xc8])
		z++;
	e.zp0 = e.zp1 = e.zp2 = z;
	e.dualX = 0x4000;
	e.projX = 0x4000;
	e.freeX = 0x4000;
	e.dualY = 0;
	e.projY = 0;
	e.freeY = 0;
	e.fdotp = 0x4000;
	e.move = Move_X_008ABAB8;
	e.project = Round_None_008ABAB8;
	e.dualProject = Round_None_008ABAB8;
	e.loop = 0;
	e.readCVT = Read_CVT_008ABAB8;
	e.fn58 = Get_Scale60_008ABAB8;
	if (X[0xc9] != 1) {
		if (M(unsigned short, X, 0xc) <= 1)
			return 0;
		if (!X[0xb6]) {
			e.readCVT = Read_CVT_Scaled_008ABAB8;
			e.fn58 = Get_Scale60_Scaled_008ABAB8;
			if (FixMul16_008ABAB8(M(int, X, 0x10), M(int, X, 0xb8)) <= 0x10000)
				return 0;
			if (FixMul16_008ABAB8(M(int, X, 0x10), M(int, X, 0xbc)) <= 0x10000)
				return 0;
		}
		if (!X[0xc8] && M(short, X, 0x88) != 0)
			M(int, X, 0x60) = M(ScaleFn, X, 0x98)(X, M(short, X, 0x88));
	}
	e.args = M(int *, X, 0);
	int err = setjmp(e.jb);
	if (err != 0)
		return err;
	M(short, X, 0xca) = 0;
	M(char *, X, 0xc0) = M(char *, X, 0x8c) + 0x400;
	M(char *, X, 0xc4) = M(char *, X, 0xc0) + 0xa0;
	if (M(int, M(char *, X, 0xc0), 0xc) != 0x2d413ccd)
		Raise_008ABAB8(exc, 0x1102);
	exc->cb2c = cb;
	RunFn run = cb ? Run_Ins_008ABAB8 : Run_Ins2_008ABAB8;
	exc->fn50 = (ProcFn)run;
	run(exc, ip, end);
	return 0;
}
#pragma code_seg()
}
// submitted: noratheexplora

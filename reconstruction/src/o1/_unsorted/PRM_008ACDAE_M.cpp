// flags: o1
// Font rasteriser: TrueType-style hinting interpreter instruction handlers (names inferred, FreeType 1.x style).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Zone_008ACDAE {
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
struct Exec_008ACDAE;
typedef int (*RoundFn)(Exec_008ACDAE *, int, int);
typedef void (*MoveFn)(Exec_008ACDAE *, Zone_008ACDAE *, int, int);
typedef int (*ProjFn)(Exec_008ACDAE *, int, int);
typedef int (*ScaleFn)(char *, int);
struct FDef_008ACDAE { int start; unsigned short len; unsigned short range; };
typedef void (*ProcFn)(Exec_008ACDAE *, int, int);
typedef void (*InsFn)(Exec_008ACDAE *);
struct Vec_008ACDAE { unsigned short x, y; };
struct Exec_008ACDAE {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone_008ACDAE *zp0, *zp1, *zp2; // +8
	Vec_008ACDAE proj_;            // +0x14
	Vec_008ACDAE free_;            // +0x18
	Vec_008ACDAE dual_;            // +0x1c
	int *args;            // +0x20
	Zone_008ACDAE *zones;          // +0x24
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
	int (*readCVT)(Exec_008ACDAE *, int); // +0x54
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
void Move_X(Exec_008ACDAE *, Zone_008ACDAE *, int, int);   // 8AB7C3
void Move_Y(Exec_008ACDAE *, Zone_008ACDAE *, int, int);   // 8AB7E1
int Project(Exec_008ACDAE *, int, int);           // 8AB800
int Dual_Project(Exec_008ACDAE *, int, int);      // 8AB830
int Round_None(Exec_008ACDAE *, int, int);        // 8AB860
int Project_Y(Exec_008ACDAE *, int, int);         // 8AB865
void Direct_Move(Exec_008ACDAE *, Zone_008ACDAE *, int, int); // 8AB6E6
int Round_To_Grid(Exec_008ACDAE *, int, int);
int Round_To_Half_Grid(Exec_008ACDAE *, int, int);
int Round_To_Double_Grid(Exec_008ACDAE *, int, int);
int Round_Down_To_Grid(Exec_008ACDAE *, int, int);
int Round_Up_To_Grid(Exec_008ACDAE *, int, int);
int Round_Super(Exec_008ACDAE *, int, int);
int Round_Super_45(Exec_008ACDAE *, int, int);
void __fastcall Compute_Funcs(Exec_008ACDAE *exc);   // 8ABC45
void __fastcall Compute_Funcs2(Exec_008ACDAE *exc);  // 8ABC6F
int FixMul6(int, int);                 // 8A1CB8
int Hypot_8a1e46(int, int);              // 8A1E46
void Raise_8ab4bc(char *, int);          // 8AB4BC
#pragma code_seg(".text$008ACDAE")
void Ins_MSIRP(Exec_008ACDAE *exc)
{
    Zone_008ACDAE *z0 = exc->zp0;
    int rp0 = exc->rp0;
    int v, pt;
    Zone_008ACDAE *z1;
    exc->args--;
    v = *exc->args;
    exc->args--;
    pt = *exc->args;
    z1 = exc->zp1;
    if (z1 == exc->zones)
    {
        z1->orgX[pt] = FixMul14(v, exc->projX) + z0->orgX[rp0];
        z1->orgY[pt] = FixMul14(v, exc->projY) + z0->orgY[rp0];
        z1->curX[pt] = z1->orgX[pt];
        z1->curY[pt] = z1->orgY[pt];
    }
    {
        int dy = z1->curY[pt] - z0->curY[rp0];
        v -= exc->project(exc, ((*(int * volatile*)&z1->curX)[pt] - z0->curX[rp0]), dy);
    }
    exc->move(exc, z1, pt, v);
    exc->rp1 = rp0;
    exc->rp2 = pt;
    if (exc->opcode & 1)
    {
        exc->rp0 = pt;
    }
}

#pragma code_seg()
}
#pragma code_seg()

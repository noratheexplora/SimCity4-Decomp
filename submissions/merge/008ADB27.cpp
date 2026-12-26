// flags: o1
// Source: names in the style of FreeType 1.x (its TrueType interpreter), taken over from the integrated project file
// src/o1/_unsorted/F170_singlewidth.cpp. No FreeType source was opened for the function added here.
// Licence: unknown for FreeType 1.x. freetype.org/freetype1 says "Open Source License" without naming it, and
// freetype.org/license.html (FreeType Licence with a credit clause, or GPLv2) does not say that it covers 1.x.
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
	short nContours;      // +0x1c
	short pad1e;
	short *starts;        // +0x20
	short *ends;          // +0x24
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
	char pad_0xad42[2];
	MoveFn move;          // +0x44
	ProjFn project;       // +0x48
	ProjFn dualProject;   // +0x4c
	ProcFn fn50;          // +0x50
	int (*readCVT)(Exec *, int); // +0x54
	int (*fn58)(Exec *);          // +0x58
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
int FixMul6(int, int);                 // 8A1CB8
int Hypot_8a1e46(int, int);              // 8A1E46
void Raise_8ab4bc(char *, int);          // 8AB4BC
#pragma code_seg(".text$008AD9B0")
static int Single_Width(Exec *exc, int dist)
{
	char *gs = exc->X + 0x58;
	int w = exc->fn58(exc);
	int d;
	if (dist >= 0) {
		d = dist - w;
		if (d < 0)
			d = -d;
		if (d < M(int, gs, 4))
			dist = w;
	} else {
		dist = -dist;
		d = dist - w;
		if (d < 0)
			d = -d;
		if (d < M(int, gs, 4))
			dist = w;
		dist = -dist;
	}
	return dist;
}
#pragma code_seg()
// the part of the hinting state this function reads, 0x58 into the state block (offsets from the listing)
struct sHintState {
	int controlCutIn;          // +0x00
	int widthCutIn;            // +0x04
	char pad_0x08[0x14 - 0x8];
	int minimumDistance;       // +0x14
	RoundFn round;             // +0x18
	char pad_0x1c[0x32 - 0x1c];
	unsigned char autoFlip;    // +0x32
};
#pragma code_seg(".text$008ADB27")
void Ins_MIRP(Exec *exc)
{
	sHintState *state = reinterpret_cast<sHintState *>(exc->X + 0x58);
	Zone *zone0 = exc->zp0;
	int opcode = exc->opcode;
	Zone *zone1 = exc->zp1;
	int distance = exc->readCVT(exc, *--exc->args);
	if (state->widthCutIn)
		distance = Single_Width(exc, distance);
	int point = *--exc->args;
	int reference = exc->rp0;
	exc->rp1 = reference;
	exc->rp2 = point;
	if (opcode & 0x10)
		exc->rp0 = point;
	if (zone1 == exc->zones) {
		zone1->orgX[point] = FixMul14(distance, exc->projX) + zone0->orgX[reference];
		zone1->curX[point] = zone1->orgX[point];
		zone1->orgY[point] = FixMul14(distance, exc->projY) + zone0->orgY[reference];
		zone1->curY[point] = zone1->orgY[point];
	}
	int original;
	if (exc->dualProject == Round_None)
		original = zone1->orgX[point] - zone0->orgX[reference];
	else if (exc->dualProject == Project_Y)
		original = zone1->orgY[point] - zone0->orgY[reference];
	else
		original = exc->dualProject(exc, zone1->orgX[point] - zone0->orgX[reference], zone1->orgY[point] - zone0->orgY[reference]);
	int current;
	if (exc->project == Round_None)
		current = zone1->curX[point] - zone0->curX[reference];
	else if (exc->project == Project_Y)
		current = zone1->curY[point] - zone0->curY[reference];
	else
		current = exc->project(exc, zone1->curX[point] - zone0->curX[reference], zone1->curY[point] - zone0->curY[reference]);
	if (state->autoFlip && (original ^ distance) < 0)
		distance = -distance;
	if (opcode & 4) {
		int difference = distance - original;
		if (difference < 0)
			difference = -difference;
		if (difference > state->controlCutIn)
			distance = original;
		distance = state->round(exc, distance, 0);
	}
	if (opcode & 8) {
		int minimum = state->minimumDistance;
		if (original >= 0) {
			if (distance < minimum)
				distance = minimum;
		} else {
			minimum = -minimum;
			if (distance > minimum)
				distance = minimum;
		}
	}
	exc->move(exc, zone1, point, distance - current);
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/F170_singlewidth.cpp
// merge-vas: 008ADB27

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
int FixMul14(int a, unsigned short b);   // 8A1D20
#pragma code_seg(".text$008AC583")
void Ins_MDAP(Exec *exc)
{
	char *gs = exc->X + 0x58;
	exc->args--;
	int pt = *exc->args;
	Zone *z = exc->zp0;
	exc->rp0 = exc->rp1 = pt;
	int d;
	if (exc->opcode & 1) {
		int cur = exc->project(exc, z->curX[pt], z->curY[pt]);
		d = M(RoundFn, gs, 0x18)(exc, cur, 0) - cur;
	} else
		d = 0;
	exc->move(exc, z, pt, d);
}
#pragma code_seg()
}

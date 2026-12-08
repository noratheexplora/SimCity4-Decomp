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
int FixMul6(int, int);                 // 8A1CB8
int Hypot_8a1e46(int, int);              // 8A1E46
void Raise_8ab4bc(char *, int);          // 8AB4BC
#pragma code_seg(".text$008ACF89")
void Ins_FLIPPT(Exec *exc)
{
	Zone *z = exc->zp0;
	int *a = exc->args;
	unsigned char *fl = z->flags;
	short i;
	for (i = exc->loop; i >= 0; i--) {
		a--;
		fl[*a] ^= 1;
	}
	exc->loop = 0;
	exc->args = a;
}
#pragma code_seg(".text$008AD024")
void Ins_SetHi16(Exec *exc)
{
	char *x = exc->X;
	int t = M(int, x, 0x64);
	exc->args--;
	char *gs = x + 0x58;
	M(int, gs, 0xc) = (t & 0xffff0000) | *exc->args;
}
#pragma code_seg(".text$008ADDAE")
void Ins_LOOPCALL(Exec *exc)
{
	exc->args--;
	char *x = exc->X;
	FDef *f = M(FDef *, x, 0x90) + *exc->args;
	int start = f->start;
	int rbase = ((int *)(x + 0x9c))[f->range];
	int end = start + f->len;
	exc->args--;
	short n;
	for (n = (short)*exc->args - 1; n >= 0; n--)
		exc->fn50(exc, start + rbase, end + rbase);
}
#pragma code_seg(".text$008AD7F4")
void Ins_UNARY(Exec *exc)
{
	int *a = exc->args;
	int op = exc->opcode;
	a--;
	int v = *a;
	switch (op) {
	case 0x56:
	case 0x57:
		v = Round_To_Grid(exc, v, 0) >> 6;
		if (op == 0x56) v++;
		v = ~v & 1;
		break;
	case 0x5c:
		*a = (v == 0);
		goto done;
	case 0x64:
		if (v > 0) break;
	case 0x65:
		v = -v;
		break;
	case 0x66:
		v &= -0x40;
		break;
	case 0x67:
		v += 0x3f;
		v &= -0x40;
		break;
	default:
		goto done;
	}
	*a = v;
done:
	a++;
	exc->args = a;
}
#pragma code_seg(".text$008AD70A")
void Ins_ARITH(Exec *exc)
{
	int *a = exc->args;
	int op = exc->opcode;
	a--;
	int t = *a;
	a--;
	int n = *a;
	switch (op) {
	case 0x50: *a = n < t; break;
	case 0x51: *a = n <= t; break;
	case 0x52: *a = n > t; break;
	case 0x53: *a = n >= t; break;
	case 0x54: *a = n == t; break;
	case 0x55: *a = n != t; break;
	case 0x5a: *a = (n && t) ? 1 : 0; break;
	case 0x5b: *a = (n || t) ? 1 : 0; break;
	case 0x60: *a = n + t; break;
	case 0x61: *a = n - t; break;
	case 0x62: *a = (n << 6) / t; break;
	case 0x63: *a = FixMul6(n, t); break;
	case 0x8b: *a = n < t ? t : n; break;
	case 0x8c: *a = n > t ? t : n; break;
	default: goto done;
	}
	a++;
done:
	exc->args = a;
}
#pragma code_seg(".text$008AC477")
void Ins_Pt3(Exec *exc)
{
	char *z = (char *)exc->zones;
	int *base = M(int *, z, 0x34);
	char *z2 = z + 0x2c;
	short n = M(short, z2, 0x1c);
	int idx = M(short *, z2, 0x24)[n - 1] + 1;
	*exc->args = base[idx + 1] - base[idx];
	exc->args++;
}
#pragma code_seg(".text$008ACE90")
void Ins_ALIGNRP(Exec *exc)
{
	Zone *z0 = exc->zp0;
	int rp = exc->rp0;
	int x = z0->curX[rp];
	int y = z0->curY[rp];
	Zone *z1 = exc->zp1;
	for (; exc->loop >= 0; exc->loop--) {
		exc->args--;
		int pt = *exc->args;
		int d = exc->project(exc, z1->curX[pt] - x, z1->curY[pt] - y);
		exc->move(exc, z1, pt, -d);
	}
	exc->loop = 0;
}
#pragma code_seg(".text$008ACEFF")
void Ins_ALIGNPTS(Exec *exc)
{
	exc->args--;
	int p1 = *exc->args;
	exc->args--;
	int p2 = *exc->args;
	Zone *z0 = exc->zp0;
	Zone *z1 = exc->zp1;
	int d = exc->project(exc, z0->curX[p1] - z1->curX[p2], z0->curY[p1] - z1->curY[p2]);
	int h = d >> 1;
	exc->move(exc, exc->zp0, p2, h);
	exc->move(exc, z1, p1, h - d);
}
#pragma code_seg(".text$008ACDAE")
void Ins_MSIRP(Exec *exc)
{
	Zone *z0 = exc->zp0;
	int rp0 = exc->rp0;
	exc->args--;
	int v = *exc->args;
	exc->args--;
	int pt = *exc->args;
	Zone *z1 = exc->zp1;
	if (z1 == exc->zones) {
		z1->orgX[pt] = FixMul14(v, exc->projX) + z0->orgX[rp0];
		z1->orgY[pt] = FixMul14(v, exc->projY) + z0->orgY[rp0];
		z1->curX[pt] = z1->orgX[pt];
		z1->curY[pt] = z1->orgY[pt];
	}
	v -= exc->project(exc, z1->curX[pt] - z0->curX[rp0], z1->curY[pt] - z0->curY[rp0]);
	exc->move(exc, z1, pt, v);
	exc->rp1 = rp0;
	exc->rp2 = pt;
	if (exc->opcode & 1)
		exc->rp0 = pt;
}
#pragma code_seg(".text$008AD595")
void Ins_MD(Exec *exc)
{
	char *x = exc->X;
	Zone *z1 = exc->zp1;
	int *a = exc->args;
	int A, B, r;
	a--;
	A = *a;
	a--;
	B = *a;
	if ((exc->opcode - 1) & 1)
		r = M(ScaleFn, x, 0x98)(x, exc->dualProject(exc, exc->zp0->orusX[B] - exc->zp1->orusX[A], exc->zp0->orusY[B] - z1->orusY[A]));
	else
		r = exc->project(exc, exc->zp0->curX[B] - z1->curX[A], exc->zp0->curY[B] - z1->curY[A]);
	*a = r;
	a++;
	exc->args = a;
}
#pragma code_seg()
}

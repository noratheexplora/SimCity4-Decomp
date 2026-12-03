// flags: o1
// Font rasteriser: TrueType-style hinting interpreter pieces (names inferred, FreeType 1.x style).
#include <setjmp.h>
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Zone {
	int *curX;            // +0
	int *curY;            // +4
	char pad[0x20];
	unsigned char *touch; // +0x28
};
struct Exec;
typedef int (*RoundFn)(Exec *, int, int);
struct Exec {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone *zp0, *zp1, *zp2; // +8
	unsigned short projX, projY; // +0x14
	unsigned short dualX, dualY; // +0x18
	unsigned short freeX, freeY; // +0x1c
	int *args;            // +0x20
	Zone *zones;          // +0x24
	char *X;              // +0x28
	int pad2c[1];         // +0x2c
	int rp0, rp1, rp2;    // +0x30
	short pad3c;
	short loop;           // +0x3e
};
extern "C" {
int FixMul14(int a, unsigned short b);   // 8A1D20
int Round_To_Grid(Exec *, int, int);
int Round_To_Double_Grid(Exec *, int, int);
int Round_Up_To_Grid(Exec *, int, int);
int Round_Down_To_Grid(Exec *, int, int);
int Round_To_Half_Grid(Exec *, int, int);
int Round_None(Exec *, int, int);
#pragma code_seg(".text$008AB527")
int Round_To_Double_Grid(Exec *exc, int distance, int compensation)
{
	int val;
	if (distance >= 0)
		val = (distance + compensation + 0x10) & -0x20;
	else
		val = -((compensation - distance + 0x10) & -0x20);
	if ((val ^ distance) < 0 && distance != 0)
		val = 0;
	return val;
}
#pragma code_seg(".text$008AB553")
int Round_Down_To_Grid(Exec *exc, int distance, int compensation)
{
	int val;
	if (distance >= 0)
		val = (distance + compensation) & -0x40;
	else
		val = -((compensation - distance) & -0x40);
	if ((val ^ distance) < 0 && distance != 0)
		val = 0;
	return val;
}
#pragma code_seg(".text$008AB57A")
int Round_Up_To_Grid(Exec *exc, int distance, int compensation)
{
	int val;
	if (distance >= 0)
		val = (distance + compensation + 0x3f) & -0x40;
	else
		val = -((compensation - distance + 0x3f) & -0x40);
	if ((val ^ distance) < 0 && distance != 0)
		val = 0;
	return val;
}
#pragma code_seg(".text$008AB5A6")
int Round_To_Grid(Exec *exc, int distance, int compensation)
{
	int val;
	if (distance >= 0)
		val = (distance + compensation + 0x20) & -0x40;
	else
		val = -((compensation - distance + 0x20) & -0x40);
	if ((val ^ distance) < 0 && distance != 0)
		val = 0;
	return val;
}
#pragma code_seg(".text$008AB4BC")
void Raise(char *exc, int err)
{
	longjmp((int *)(exc + 0x5c), err);
}
#pragma code_seg(".text$008AB4CE")
void Raise1101(char *exc)
{
	Raise(exc, 0x1101);
}
#pragma code_seg(".text$008AB5D2")
int Round_To_Half_Grid(Exec *exc, int distance, int compensation)
{
	int val;
	if (distance >= 0)
		val = ((distance + compensation) & -0x40) + 0x20;
	else
		val = -(((compensation - distance) & -0x40) + 0x20);
	if ((val ^ distance) < 0 && distance != 0)
		val = distance > 0 ? 0x20 : -0x20;
	return val;
}
#pragma code_seg(".text$008AB7C3")
void Move_X(Exec *exc, Zone *zone, int point, int dist)
{
	zone->curX[point] += dist;
	zone->touch[point] |= 1;
}
#pragma code_seg(".text$008AB7E1")
void Move_Y(Exec *exc, Zone *zone, int point, int dist)
{
	zone->curY[point] += dist;
	zone->touch[point] |= 2;
}
#pragma code_seg(".text$008AB800")
int Project(Exec *exc, int dx, int dy)
{
	return FixMul14(dx, exc->projX) + FixMul14(dy, exc->projY);
}
#pragma code_seg(".text$008AB830")
int Dual_Project(Exec *exc, int dx, int dy)
{
	return FixMul14(dx, exc->freeX) + FixMul14(dy, exc->freeY);
}
#pragma code_seg(".text$008AB860")
int Round_None(Exec *exc, int dx, int dy)
{
	return dx;
}
#pragma code_seg(".text$008AB865")
int Project_Y(Exec *exc, int dx, int dy)
{
	return dy;
}
#pragma code_seg(".text$008AB8D6")
int Read_CVT(Exec *exc, int idx)
{
	if (idx < 0 || idx >= M(int, exc->X, 0xcc))
		idx = 0;
	return M(int *, exc->X, 8)[idx];
}
#pragma code_seg(".text$008AB921")
int Get_Scale60(Exec *exc)
{
	return M(int, exc->X, 0x60);
}
#pragma code_seg(".text$008AC26A")
void Ins_Pop6c(Exec *exc)
{
	exc->args--;
	M(int, exc->X, 0x6c) = *exc->args;
}
#pragma code_seg(".text$008AC27E")
void Ins_Pop58(Exec *exc)
{
	exc->args--;
	M(int, exc->X, 0x58) = *exc->args;
}
#pragma code_seg(".text$008AC292")
void Ins_Pop5c(Exec *exc)
{
	exc->args--;
	M(int, exc->X, 0x5c) = *exc->args;
}
#pragma code_seg(".text$008AC2D1")
void Ins_SetRP(Exec *exc)
{
	exc->args--;
	int v = *exc->args;
	switch (exc->opcode) {
	case 0x10: exc->rp0 = v; break;
	case 0x11: exc->rp1 = v; break;
	case 0x12: exc->rp2 = v; break;
	case 0x17: exc->loop = (short)(v - 1); break;
	}
}
#pragma code_seg(".text$008AC303")
void Ins_SZP(Exec *exc)
{
	exc->args--;
	Zone *z = &exc->zones[*exc->args];
	switch (exc->opcode) {
	case 0x13: exc->zp0 = z; break;
	case 0x14: exc->zp1 = z; break;
	case 0x15: exc->zp2 = z; break;
	case 0x16: exc->zp0 = exc->zp1 = exc->zp2 = z; break;
	}
}
#pragma code_seg(".text$008AC339")
void Ins_Round(Exec *exc)
{
	RoundFn *r = &M(RoundFn, exc->X, 0x70);
	switch (exc->opcode) {
	case 0x18: *r = Round_To_Grid; break;
	case 0x19: *r = Round_To_Half_Grid; break;
	case 0x3d: *r = Round_To_Double_Grid; break;
	case 0x7a: *r = Round_None; break;
	case 0x7c: *r = Round_Up_To_Grid; break;
	case 0x7d: *r = Round_Down_To_Grid; break;
	}
}
#pragma code_seg(".text$008AC4A5")
void Ins_DUP(Exec *exc)
{
	exc->args[0] = exc->args[-1];
	exc->args++;
}
#pragma code_seg(".text$008AC4B6")
void Ins_CLEAR(Exec *exc)
{
	exc->args = M(int *, exc->X, 0);
}
#pragma code_seg(".text$008AC4C3")
void Ins_SWAP(Exec *exc)
{
	int a, b;
	exc->args--;
	a = *exc->args;
	exc->args--;
	b = *exc->args;
	*exc->args = a;
	exc->args++;
	*exc->args = b;
	exc->args++;
}
#pragma code_seg(".text$008AC4EA")
void Ins_DEPTH(Exec *exc)
{
	*exc->args = exc->args - M(int *, exc->X, 0);
	exc->args++;
}
#pragma code_seg(".text$008AC504")
void Ins_CINDEX(Exec *exc)
{
	exc->args--;
	*exc->args = *(exc->args - *exc->args);
	exc->args++;
}
#pragma code_seg(".text$008AC565")
void Ins_ROLL(Exec *exc)
{
	int *p = exc->args;
	int a, b, c;
	p--;
	a = *p;
	p--;
	b = *p;
	*p = a;
	p--;
	c = *p;
	*p = b;
	p[2] = c;
}
#pragma code_seg()
}

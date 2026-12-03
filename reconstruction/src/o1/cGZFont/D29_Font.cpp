// flags: o1
// d23 drafts: font/T2K glue (0x88F130, 0x894060, 0x8940A7, 0x897F04, 0x89883F, 0x89893F, 0x899BCA,
// 0x89DC9A, 0x89EFD1). Names inferred; offsets via F() where the class is not modelled.
// 0x893021 is the catch-continuation fragment of 0x892EA0 (d17CpuRec) and is not drafted separately.
#include <setjmp.h>
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void __cdecl F90CF63(void *p);
// ---------------------------------------------------------------- 0x89893F
extern void *gVt_AC55D8[];                        // 0xAC55D8
void __cdecl F5E5620(void *p);                    // operator delete
void __stdcall F41D3C0(void *arr, int size, int count, void *dtor);
void F676DA0();

struct d23FontDtor
{
	void *vt;
	char pad4[0x8];
	char s0c[0x14];                               // std::string at +0x0C
	char s20[0x38];                               // std::string at +0x20
	int f5c_;
	void Dtor();
};
struct d23Fnt
{
	void *vt;
	void Dtor();                                  // 0x89893F
	void F8982E1();
};
struct d23FaceObj
{
	void F897E36();
};
struct d23Lst { void Dtor(); };                   // 0x89892E
struct d23Map { void Dtor(); };                   // 0x96EDBC
struct d23StrD { void Dtor(); };                  // 0x414250

#pragma code_seg(".text$0089893F")
void d23Fnt::Dtor()
{
	char *t = (char *)this;
	d23FaceObj *face;
	vt = gVt_AC55D8;
	F8982E1();
	face = F(d23FaceObj *, t, 0xec);
	if (face != 0) {
		face->F897E36();
		F5E5620(face);
	}
	F(int, t, 0xec) = 0;
	((d23Lst *)(t + 0x130))->Dtor();
	((d23Lst *)(t + 0x104))->Dtor();
	((d23Map *)(t + 0x100))->Dtor();
	if (F(int, t, 0xf0) != 0)
		F90CF63(F(void *, t, 0xf0));
	if (F(int, t, 0xd8) != 0)
		F90CF63(F(void *, t, 0xd8));
	F41D3C0(t + 0x90, 0xc, 6, (void *)F676DA0);
	if (F(int, t, 0x5c) != 0)
		F90CF63(F(void *, t, 0x5c));
	((d23StrD *)(t + 0x20))->Dtor();
	((d23StrD *)(t + 0xc))->Dtor();
}

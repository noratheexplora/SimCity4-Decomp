//@@block 0041A990
extern char PTR_PTR_00a82930[], PTR_PTR_00a81174[], PTR_PTR_00a8298c[], PTR_FUN_00a829ac[], PTR_PTR_00a80784[];
extern char PTR_FUN_00a82ac8[], PTR_FUN_00a82ab4[], PTR_FUN_00a82aa4[], PTR_FUN_00a82aa0[], PTR_FUN_00a82a88[], PTR_FUN_00a82a70[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct S90D { void Init(); };
struct S913 { void Init(int a); };
struct S88F { void Init(char a); void Fin(); int _pad_prm[8]; };
struct N41A { char c0; char pad[3]; int i4, i8, ic; };
void *__stdcall FUN_0090cf54(unsigned);
struct C41A {
    void *vp0, *vp4, *vp8, *vpc, *vp10;
    S90D sub14; char pad18[0x13];
    char c28, c29; char pad2a[6];
    S913 s30; char pad34[0x17];
    W_prmw<int> i48; N41A *n4c; W_prmw<int> i50; int i54; int i58, i5c; char c60; char pad61[3]; W_prmw<int> i64; N41A *n68; unsigned i6c; int i70; int i74, i78, i7c, i80, i84, i88; int pad8c;
    S88F s90;
    C41A *Ctor();
};
extern C41A *DAT_00b207c0;
#pragma code_seg(".text$0041A990")
C41A *C41A::Ctor()
{
    vp0 = PTR_PTR_00a82930;
    vp4 = PTR_PTR_00a81174;
    vp8 = PTR_PTR_00a8298c;
    vpc = PTR_FUN_00a829ac;
    DAT_00b207c0 = this;
    vp10 = PTR_PTR_00a80784;
    sub14.Init();
    vp0 = PTR_FUN_00a82ac8;
    vp4 = PTR_FUN_00a82ab4;
    vp8 = PTR_FUN_00a82aa4;
    vpc = PTR_FUN_00a82aa0;
    vp10 = PTR_FUN_00a82a88;
    *(char **)&sub14 = PTR_FUN_00a82a70;
    c28 = 0;
    c29 = 0;
    s30.Init(-1);
    i48 = 0;
    n4c = 0;
    n4c = (N41A *)FUN_0090cf54(0x18);
    i50 = 0;
    n4c->c0 = 0;
    n4c->i4 = 0;
    n4c->i8 = (int)n4c;
    n4c->ic = (int)n4c;
    i58 = 0;
    i5c = 0;
    c60 = 0;
    i64 = 0;
    n68 = 0;
    n68 = (N41A *)FUN_0090cf54(0x20);
    i6c = 0;
    n68->c0 = 0;
    n68->i4 = 0;
    n68->i8 = (int)n68;
    i74 = 0;
    i78 = 0;
    i7c = 0;
    n68->ic = (int)n68;
    i80 = 0;
    i84 = 0;
    i88 = 0;
    s90.Init(4);
    s90.Fin();
    return this;
}
#pragma code_seg()

// submitted: pilot1-b; model claude-opus-5-5
// fixes-bug: best draft stores i84 after return (dead), so the 0x84 store is missing (252 B vs 259 B) and copies s90 into an unused local
// improves: 0041A990

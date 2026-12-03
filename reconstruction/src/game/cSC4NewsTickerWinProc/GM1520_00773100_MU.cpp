//@@block 00773100
extern "C" void __cdecl Free_0090cf63_00773100(void *);
struct IU_3100_00773100 { virtual void a0_00773100(); virtual void a1_00773100(); virtual void Release(); };
template <class T> struct Ref_3100_00773100 { T *p; ~Ref_3100_00773100() { if (p) p->Release(); } };
struct LNode_3100_00773100;
struct List_3100_00773100
{
    LNode_3100_00773100 *node;
    void clear();
    ~List_3100_00773100() { clear(); if (node) Free_0090cf63_00773100(node); }
};
struct M10_3100_00773100 { int v[10]; ~M10_3100_00773100(); };
struct I0_3100_00773100 { virtual void f0_00773100(); };
struct I1_3100_00773100 { virtual void f1(); int x, y; };
struct X_3100_00773100 : I0_3100_00773100, I1_3100_00773100
{
    M10_3100_00773100 m10;
    Ref_3100_00773100<IU_3100_00773100> r38;
    Ref_3100_00773100<IU_3100_00773100> r3c;
    List_3100_00773100 l40;
    Ref_3100_00773100<IU_3100_00773100> r44;
    int m48;
    Ref_3100_00773100<IU_3100_00773100> arr[3];
    virtual void f0_00773100();
    virtual void f1();
    ~X_3100_00773100();
};
#pragma code_seg(".text$00773100")
X_3100_00773100::~X_3100_00773100()
{
}
#pragma code_seg()



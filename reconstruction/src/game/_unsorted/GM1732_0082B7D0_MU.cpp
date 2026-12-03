// 0082B7D0: scalar deleting destructor of a class D : A, B, C with two released refs
struct Rc_82B7D0_0082B7D0 { virtual void f0_0082B7D0(); virtual void f1(); virtual void Release(); };
struct ARef_82B7D0_0082B7D0 { Rc_82B7D0_0082B7D0 *p; ~ARef_82B7D0_0082B7D0() { if (p) p->Release(); } };
struct A_82B7D0_0082B7D0 { virtual void a0_0082B7D0(); };
struct B_82B7D0_0082B7D0 { virtual void b0_0082B7D0(); int b4; ~B_82B7D0_0082B7D0(); };   // 0x90D964
struct C_82B7D0_0082B7D0 { virtual void c0_0082B7D0(); };
void __cdecl Del_82B7D0_0082B7D0(void *);   // 0x5E5620
struct D_82B7D0_0082B7D0 : A_82B7D0_0082B7D0, B_82B7D0_0082B7D0, C_82B7D0_0082B7D0 {
    ARef_82B7D0_0082B7D0 r10, r14;
    virtual ~D_82B7D0_0082B7D0() {}
    D_82B7D0_0082B7D0 *SD(unsigned char f);
};
#pragma code_seg(".text$0082B7D0")
D_82B7D0_0082B7D0 *D_82B7D0_0082B7D0::SD(unsigned char f)
{
    this->D_82B7D0_0082B7D0::~D_82B7D0_0082B7D0();
    if (f & 1) Del_82B7D0_0082B7D0(this);
    return this;
}
#pragma code_seg()

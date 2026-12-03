template<int N> struct Idx_005573C0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_005573C0<N>) = 0; };
template<> struct Fill<0> {};
struct T50AAF0_005573C0 { void F(void *o, unsigned a); };   // 0x0050AAF0
struct G43_005573C0 : Fill<43> { virtual T50AAF0_005573C0 *s43() = 0; };
extern G43_005573C0 *DAT_00b43cec_005573C0;
struct G1729_5573C0_005573C0 { void F(unsigned a); };
#pragma code_seg(".text$005573C0")
void G1729_5573C0_005573C0::F(unsigned a)
{
    T50AAF0_005573C0 *t = DAT_00b43cec_005573C0->s43();
    t->F(this, a);
}
#pragma code_seg()

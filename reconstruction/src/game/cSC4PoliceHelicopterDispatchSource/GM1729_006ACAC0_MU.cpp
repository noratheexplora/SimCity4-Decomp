template<int N> struct Idx_006ACAC0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_006ACAC0<N>) = 0; };
template<> struct Fill<0> {};
struct Buf44_006ACAC0 { char b[44]; };
struct V6AC_006ACAC0 : Fill<10> { virtual void s10(unsigned a, Buf44_006ACAC0 *b) = 0; };
extern V6AC_006ACAC0 *DAT_00b43d04_006ACAC0;
#pragma code_seg(".text$006ACAC0")
void __stdcall FUN_006acac0_006ACAC0(unsigned a, int b)
{
    Buf44_006ACAC0 l;
    if (DAT_00b43d04_006ACAC0) DAT_00b43d04_006ACAC0->s10(a, &l);
}
#pragma code_seg()

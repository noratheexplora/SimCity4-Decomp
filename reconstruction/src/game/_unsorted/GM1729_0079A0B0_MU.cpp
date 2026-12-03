template<int N> struct Idx_0079A0B0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0079A0B0<N>) = 0; };
template<> struct Fill<0> {};
struct A79A_0079A0B0 { virtual void a0_0079A0B0() = 0; };
struct B79A_0079A0B0 : Fill<146> { virtual void s146(B79A_0079A0B0 *o, unsigned id, int a, int b, int c) = 0; };
struct S79A_0079A0B0 : A79A_0079A0B0, B79A_0079A0B0 {};
#pragma code_seg(".text$0079A0B0")
void __cdecl F79A0B0_0079A0B0(S79A_0079A0B0 *p)
{
    p->s146(p, 0xaa5187a4, 0, 0, 0);
}
#pragma code_seg()

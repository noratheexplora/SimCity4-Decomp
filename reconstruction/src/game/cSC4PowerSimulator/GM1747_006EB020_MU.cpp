template<int N> struct Idx_G6EB_006EB020 {};
template<int N> struct Fill_G6EB_006EB020 : Fill_G6EB_006EB020<N-1> { virtual void f(Idx_G6EB_006EB020<N>); };
template<> struct Fill_G6EB_006EB020<0> { virtual void f(Idx_G6EB_006EB020<0>); };
struct R_G6EB_006EB020 { int a, b, c, d; };
struct O_G6EB_006EB020 : Fill_G6EB_006EB020<0x174/4 - 1> { virtual int V(); };
inline void Copy_G6EB_006EB020(R_G6EB_006EB020 &d, const R_G6EB_006EB020 &s) { d.a = s.a; d.b = s.b; d.c = s.c; d.d = s.d; }
void __cdecl F_00604260_006EB020(int, int, R_G6EB_006EB020 *); // 0x604260

struct X_G6EB_006EB020 { char p[0x18]; O_G6EB_006EB020 *o; char q[0x2c8-0x1c]; int w; void S(const R_G6EB_006EB020 *r); };
#pragma code_seg(".text$006EB020")
void X_G6EB_006EB020::S(const R_G6EB_006EB020 *r)
{
    R_G6EB_006EB020 t;
    Copy_G6EB_006EB020(t, *r);
    F_00604260_006EB020(w, o->V(), &t);

}
#pragma code_seg()

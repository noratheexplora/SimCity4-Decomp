template<int N> struct Idx_G6EA_006EAFD0 {};
template<int N> struct Fill_G6EA_006EAFD0 : Fill_G6EA_006EAFD0<N-1> { virtual void f(Idx_G6EA_006EAFD0<N>); };
template<> struct Fill_G6EA_006EAFD0<0> { virtual void f(Idx_G6EA_006EAFD0<0>); };
struct R_G6EA_006EAFD0 { int a, b, c, d; };
struct O_G6EA_006EAFD0 : Fill_G6EA_006EAFD0<0x174/4 - 1> { virtual int V(); };
inline void Copy_G6EA_006EAFD0(R_G6EA_006EAFD0 &d, const R_G6EA_006EAFD0 &s) { d.a = s.a; d.b = s.b; d.c = s.c; d.d = s.d; }
void __cdecl F_00604180_006EAFD0(int, int, R_G6EA_006EAFD0 *); // 0x604180

struct X_G6EA_006EAFD0 { char p[0x18]; O_G6EA_006EAFD0 *o; char q[0x2c8-0x1c]; int w; void S(const R_G6EA_006EAFD0 *r); };
#pragma code_seg(".text$006EAFD0")
void X_G6EA_006EAFD0::S(const R_G6EA_006EAFD0 *r)
{
    R_G6EA_006EAFD0 t;
    Copy_G6EA_006EAFD0(t, *r);
    F_00604180_006EAFD0(w, o->V(), &t);

}
#pragma code_seg()

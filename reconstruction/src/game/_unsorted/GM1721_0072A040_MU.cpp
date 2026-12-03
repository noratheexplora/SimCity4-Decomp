template<int N> struct Idx_0072A040 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0072A040<N>); };
template<> struct Fill<0> { virtual void f(Idx_0072A040<0>); };
struct I40_0072A040 : Fill<11> { virtual int Find(int a, int b); virtual bool Has(int r); };
struct G197Z_0072A040 { char p[0x40]; I40_0072A040 *m; char q[0xa0-0x44]; int cur; bool A(int a, int b); };
#pragma code_seg(".text$0072A040")
bool G197Z_0072A040::A(int a, int b) { int r = m->Find(a, b); if (cur == 0) return m->Has(r); return r == cur; }
#pragma code_seg()

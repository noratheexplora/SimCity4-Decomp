template<int N> struct Idx_00793150 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_00793150<N>) = 0; };
template<> struct Fill<0> {};
struct I_00793150_00793150 : Fill<32> { virtual void m80(int a, int b, int c, int d) = 0; };
struct S_00793150_00793150 { void *vt; I_00793150_00793150 *p; void a(int a, int b, int c, int d); };

#pragma code_seg(".text$00793150")
void S_00793150_00793150::a(int a, int b, int c, int d)
{
    if (p)
        p->m80(a, b, c, d);
}
#pragma code_seg()

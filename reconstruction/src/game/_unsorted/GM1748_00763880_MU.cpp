template<int N> struct Idx1748_00763880 {};
template<int N> struct Fill1748_00763880 : Fill1748_00763880<N-1> { virtual void f(Idx1748_00763880<N>); };
template<> struct Fill1748_00763880<0> { virtual void f(Idx1748_00763880<0>); };
struct G1748U_763880_00763880 { virtual void QI_00763880(); virtual void AddRef(); virtual void Release(); };
struct G1748Y_763880_00763880 : Fill1748_00763880<22> { virtual void Set(void *x); };
struct G1748X_763880_00763880 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3_00763880(); virtual void x4_00763880(); virtual void x5_00763880(); virtual G1748Y_763880_00763880 *GetY(); };
struct G1748M_763880_00763880 { virtual void QI_00763880(); virtual void AddRef(); virtual void Release(); virtual G1748X_763880_00763880 *GetX(); };
template<class T> inline void Rel1748_00763880(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
struct G1748C_763880_00763880 : G1748U_763880_00763880 {
    int pad[3];
    G1748M_763880_00763880 *m10;
    G1748M_763880_00763880 *m14;
    void Shutdown();
};
#pragma code_seg(".text$00763880")
void G1748C_763880_00763880::Shutdown()
{
    AddRef();
    G1748Y_763880_00763880 *y = m10->GetX()->GetY();
    if (y)
        y->Set(m10->GetX());
    Rel1748_00763880(m10);
    Rel1748_00763880(m14);
    Release();
}
#pragma code_seg()

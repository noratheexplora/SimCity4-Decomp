template<int N> struct Idx1748_00763FD0 {};
template<int N> struct Fill1748_00763FD0 : Fill1748_00763FD0<N-1> { virtual void f(Idx1748_00763FD0<N>); };
template<> struct Fill1748_00763FD0<0> { virtual void f(Idx1748_00763FD0<0>); };
struct G1748U_763FD0_00763FD0 { virtual void QI_00763FD0(); virtual void AddRef(); virtual void Release(); };
struct G1748Y_763FD0_00763FD0 : Fill1748_00763FD0<22> { virtual void Set(void *x); };
struct G1748X_763FD0_00763FD0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3_00763FD0(); virtual void x4_00763FD0(); virtual void x5_00763FD0(); virtual G1748Y_763FD0_00763FD0 *GetY(); };
struct G1748M_763FD0_00763FD0 { virtual void QI_00763FD0(); virtual void AddRef(); virtual void Release(); virtual G1748X_763FD0_00763FD0 *GetX(); };
template<class T> inline void Rel1748_00763FD0(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
struct G1748C_763FD0_00763FD0 : G1748U_763FD0_00763FD0 {
    int pad[4];
    G1748M_763FD0_00763FD0 *m14;
    G1748M_763FD0_00763FD0 *m18;
    void Shutdown();
};
#pragma code_seg(".text$00763FD0")
void G1748C_763FD0_00763FD0::Shutdown()
{
    AddRef();
    G1748Y_763FD0_00763FD0 *y = m14->GetX()->GetY();
    if (y)
        y->Set(m14->GetX());
    Rel1748_00763FD0(m18);
    Rel1748_00763FD0(m14);
    Release();
}
#pragma code_seg()

template<class B_00446150, int N> struct G166R_Idx_00446150 {};
template<class B_00446150, int N> struct G166R_Fill_00446150 : G166R_Fill_00446150<B_00446150, N-1> { virtual void f(G166R_Idx_00446150<B_00446150, N>) = 0; };
template<class B_00446150> struct G166R_Fill_00446150<B_00446150, 0> : B_00446150 {};
struct G166R_Z_00446150 {};
struct G166R_Rel_00446150 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G166R_C_00446150 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void Add(G166R_Rel_00446150 *p, int f); virtual void Rem(G166R_Rel_00446150 *p, int f); };
struct G166R_M0_00446150 { virtual bool QI(unsigned iid, void **out); };
struct G166R_M1_00446150 : G166R_Fill_00446150<G166R_M0_00446150, 0x74/4 - 1> { virtual void V74(int x); virtual void a1(); virtual void V7c(int x); };
struct G166R_Obj_00446150 {
    int p0, p1, p2;
    G166R_C_00446150 *c;
    void Reg(G166R_M1_00446150 *m, bool add);
};
#pragma code_seg(".text$00446150")
void G166R_Obj_00446150::Reg(G166R_M1_00446150 *m, bool add)
{
    G166R_Rel_00446150 *p = 0;
    if (m->QI(0x452294aa, (void **)&p)) {
        if (add) {
            c->Add(p, 0xc0);
            m->V74(0x20);
        } else {
            c->Rem(p, 0xc0);
            m->V7c(0x20);
        }
    }
    if (p) p->Release();
}
#pragma code_seg()

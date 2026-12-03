#include <vector>
#include <list>
struct G1700I_00473440_00473440 { virtual void QI_00473440(); virtual void AddRef(); virtual void Release(); };
template <class T> struct G1700P_00473440_00473440 { T *p; ~G1700P_00473440_00473440() { if (p) p->Release(); } };
struct G1700L_00473440_00473440 { virtual void a0_00473440(); virtual void Lock(); virtual void Unlock(); };
struct G1700T_00473440_00473440 { virtual void a0_00473440(); virtual void a1_00473440(); virtual void a2(); virtual void a3_00473440(); virtual void a4_00473440(); virtual void a5_00473440(); virtual void a6_00473440(); virtual void a7_00473440(); virtual void a8(); virtual void a9_00473440(); virtual void Notify(int a); };
struct G1700Msg_00473440_00473440 { virtual void a0_00473440(); virtual void AddRef(); virtual void Release(); virtual void a3_00473440(); virtual void a4_00473440(); virtual void SetId(unsigned id); };
struct G1700MC_00473440_00473440 { G1700Msg_00473440_00473440 *Ctor_009134D6(); };
void *__cdecl G1700New_009133DA_00473440(unsigned n);
struct G1700D_00473440_00473440 { virtual void a0_00473440(); virtual void a1_00473440(); virtual void a2(); virtual void Post(G1700Msg_00473440_00473440 *m); };
extern G1700D_00473440_00473440 *G1700Disp_00B43CCC_00473440;
struct G1700H_00473440_00473440 {
    char pad0[0xb0];
    std::list<G1700T_00473440_00473440 *> listeners;
    std::list<G1700P_00473440_00473440<G1700I_00473440_00473440> > dead;
    char pad1[0xd3 - 0xb8]; bool busy; char pad2[0xdc - 0xd4]; int depth; G1700L_00473440_00473440 lock;
    void Dispatch(int arg);
};
#pragma code_seg(".text$00473440")
void G1700H_00473440_00473440::Dispatch(int arg)
{
    lock.Lock();
    ++depth;
    std::vector<G1700T_00473440_00473440 *> v;
    busy = true;
    std::list<G1700T_00473440_00473440 *>::iterator e = listeners.end();
    for (std::list<G1700T_00473440_00473440 *>::iterator i = listeners.begin(); i != e; ++i) {
        G1700T_00473440_00473440 *x = *i;
        v.push_back(x);
    }
    busy = false;
    lock.Unlock();
    bool failed = false;
    try {
        std::vector<G1700T_00473440_00473440 *>::iterator it = v.begin();
        std::vector<G1700T_00473440_00473440 *>::iterator e2 = v.end();
        for (; it != e2; ++it) {
            G1700T_00473440_00473440 *t = *it;
            t->Notify(arg);
        }
    } catch (...) {
        failed = true;
    }
    if (depth == 1)
        dead.clear();
    --depth;
    if (failed) {
        G1700D_00473440_00473440 *d = G1700Disp_00B43CCC_00473440;
        void *m = G1700New_009133DA_00473440(0x2c);
        G1700Msg_00473440_00473440 *o = m ? ((G1700MC_00473440_00473440 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->SetId(0x49a780b2);
        d->Post(o);
        o->Release();
    }
}
#pragma code_seg()

#include <vector>
#include <list>
struct G1700I_004735F0_004735F0 { virtual void QI_004735F0(); virtual void AddRef(); virtual void Release(); };
template <class T> struct G1700P_004735F0_004735F0 { T *p; ~G1700P_004735F0_004735F0() { if (p) p->Release(); } };
struct G1700L_004735F0_004735F0 { virtual void a0_004735F0(); virtual void Lock(); virtual void Unlock(); };
struct G1700T_004735F0_004735F0 { virtual void a0_004735F0(); virtual void a1_004735F0(); virtual void a2(); virtual void a3_004735F0(); virtual void a4_004735F0(); virtual void a5_004735F0(); virtual void a6_004735F0(); virtual void a7_004735F0(); virtual void a8(); virtual void a9_004735F0(); virtual void Notify(int a); virtual void Tick(int a); };
struct G1700Msg_004735F0_004735F0 { virtual void a0_004735F0(); virtual void AddRef(); virtual void Release(); virtual void a3_004735F0(); virtual void a4_004735F0(); virtual void SetId(unsigned id); };
struct G1700MC_004735F0_004735F0 { G1700Msg_004735F0_004735F0 *Ctor_009134D6(); };
void *__cdecl G1700New_009133DA_004735F0(unsigned n);
struct G1700D_004735F0_004735F0 { virtual void a0_004735F0(); virtual void a1_004735F0(); virtual void a2(); virtual void Post(G1700Msg_004735F0_004735F0 *m); };
extern G1700D_004735F0_004735F0 *G1700Disp_00B43CCC_004735F0;
struct G1700H_004735F0_004735F0 {
    virtual void v00_004735F0(); virtual void v01_004735F0(); virtual void v02_004735F0(); virtual void v03_004735F0(); virtual void v04_004735F0(); virtual void v05_004735F0(); virtual void v06_004735F0(); virtual void v07_004735F0();
    virtual void v08_004735F0(); virtual void v09_004735F0(); virtual void v0a_004735F0(); virtual void v0b_004735F0(); virtual void v0c_004735F0(); virtual void v0d_004735F0(); virtual void v0e_004735F0(); virtual void OnTick_004735F0(int n);
    char pad0[0xa8 - 4];
    std::list<G1700T_004735F0_004735F0 *> listeners;
    std::list<G1700P_004735F0_004735F0<G1700I_004735F0_004735F0> > dead;
    char padb[0xbc - 0xb0]; unsigned period; unsigned count; int ticks; char pad1[0xd2 - 0xc8]; bool busy; char pad2[0xd8 - 0xd3]; int depth; char pad3[0xe0 - 0xdc]; G1700L_004735F0_004735F0 lock;
    void Update();
};
#pragma code_seg(".text$004735F0")
void G1700H_004735F0_004735F0::Update()
{
    OnTick_004735F0(count++);
    lock.Lock();
    ++depth;
    if (count % period == 0) {
        int t = ++ticks;
        std::vector<G1700T_004735F0_004735F0 *> v;
        busy = true;
        std::list<G1700T_004735F0_004735F0 *>::iterator e = listeners.end();
        for (std::list<G1700T_004735F0_004735F0 *>::iterator i = listeners.begin(); i != e; ++i) {
            G1700T_004735F0_004735F0 *x = *i;
            v.push_back(x);
        }
        busy = false;
        lock.Unlock();
        bool failed = false;
        try {
            std::vector<G1700T_004735F0_004735F0 *>::iterator it = v.begin();
            std::vector<G1700T_004735F0_004735F0 *>::iterator e2 = v.end();
            for (; it != e2; ++it) {
                G1700T_004735F0_004735F0 *p = *it;
                p->Tick(t);
            }
        } catch (...) {
            failed = true;
        }
        if (failed) {
            G1700D_004735F0_004735F0 *d = G1700Disp_00B43CCC_004735F0;
            void *m = G1700New_009133DA_004735F0(0x2c);
            G1700Msg_004735F0_004735F0 *o = m ? ((G1700MC_004735F0_004735F0 *)m)->Ctor_009134D6() : 0;
            o->AddRef();
            o->SetId(0x49a780b2);
            d->Post(o);
            o->Release();
        }
    } else {
        lock.Unlock();
    }
    if (depth == 1)
        dead.clear();
    --depth;
}
#pragma code_seg()

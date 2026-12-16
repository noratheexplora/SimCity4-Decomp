struct LockI_004F67C0 { virtual void v0_004F67C0(); virtual void Lock(); virtual void Unlock(); };
struct Timer_004F67C0 { unsigned FUN_00890198(); };
#include <list>
struct Tick_004F67C0 { char p0[0x24]; std::list<void*> l24; std::list<void*> l28; unsigned t; char FUN_004f5b80(); };
struct Fade { char p0[0x38]; int a[2]; int b[2]; int FUN_004f56b0(int, int); };
struct FadeOwner_004F67C0 { char p0[0x1c]; std::list<Fade*> l1c; };
struct Pool_004F67C0 { void FUN_004f5670(void*); };
extern Pool_004F67C0 DAT_00b098a8_004F67C0;
struct AudioMgr_004F67C0 {
    char p0[0x1c]; Timer_004F67C0 timer; char p1d[0x34 - 0x1d]; unsigned last; char p38[0x40 - 0x38]; LockI_004F67C0 lk40; int pad44; LockI_004F67C0 lk48; int pad4c; std::list<FadeOwner_004F67C0*> l50; std::list<Tick_004F67C0*> l54;
    char OnTick(unsigned);
};
struct GuardB_004F67C0 { int n; LockI_004F67C0* p; __forceinline GuardB_004F67C0(LockI_004F67C0* l) : p(l) { p->Lock(); } __forceinline ~GuardB_004F67C0() { p->Unlock(); } };
#pragma code_seg(".text$004F67C0")
char AudioMgr_004F67C0::OnTick(unsigned)
{
    GuardB_004F67C0 g1_004F67C0(&lk48);
    unsigned now = timer.FUN_00890198();
    unsigned dt = now - last;
    last = now;
    for (std::list<Tick_004F67C0*>::iterator n = l54.begin(), ne = l54.end(); n != ne; )
    {
        Tick_004F67C0* e = *n;
        if (e == 0) {
            return 0;
        }
        unsigned* r = dt < e->t ? &dt : &e->t;
        if ((e->t -= *r) == 0)
        {
            e->FUN_004f5b80();
            n = l54.erase(n);
            e->~Tick_004F67C0();
            DAT_00b098a8_004F67C0.FUN_004f5670(e);
        }
        else
            ++n;
    }
    GuardB_004F67C0 g2_004F67C0(&lk40);
    for (std::list<FadeOwner_004F67C0*>::iterator o = l50.begin(), oe = l50.end(); o != oe; ++o)
    {
        FadeOwner_004F67C0* fo = *o;
        for (std::list<Fade*>::iterator m = fo->l1c.begin(), me = fo->l1c.end(); m != me; ++m)
        {
            Fade* g = *m;
            int i;
            for (i = 0; i < 2; i++)
                if (g->a[i] != g->b[i])
                    break;
            if (i < 2)
            {
                for (i = 0; i < 2; i++)
                {
                    int d = g->b[i] - g->a[i];
                    int s = d / 7;
                    if (s == 0)
                    {
                        s = d;
                        if (s == 0)
                            continue;
                    }
                    g->FUN_004f56b0(i, g->a[i] + s);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: x1-a; model claude-opus-5-5
// improves: 004F67C0

// submitted: noratheexplora; model claude-opus-5-5
// improves: 004F67C0
// submitted: ploppable-llama; model claude-opus-5-5

//@@block 00426AE0
#include <math.h>
struct G297Ix { virtual void d0(); virtual void d1(); virtual void Rel(); virtual void d3(); virtual int Id(); };
struct G297Ix;
struct G297It { virtual bool Qi(unsigned iid, G297Ix **o); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void Pos(float *p); };
struct G297Nd { G297Nd *next; G297Nd *prev; G297It *item; };
struct G297Hd { G297Nd *first; };
struct G297A { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual G297Hd **Lst(); };
struct G297B { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual G297A *Get(); };
extern G297B *g_b;
unsigned _ftol_dummy();
struct G297C { char pad[0x18]; float x; float y; float z; unsigned F(int id); };
#pragma code_seg(".text$00426AE0")
unsigned G297C::F(int id)
{
    unsigned best = 0xffffffff;
    G297Hd *h = (G297Hd *)g_b->Get()->Lst();
    G297Nd *n = h->first->next;
    while (n != (G297Nd*)h->first)
    {
        G297It *it = n->item;
        G297Ix *q = 0;
        if (it->Qi(0x87dda3a9, &q) && q->Id() == id)
        {
            float p[3];
            it->Pos(p);
            float dx = x - p[0], dz = z - p[2];
            int d = (unsigned)sqrt(dx*dx + dz*dz);
            if (d < best)
            {
                best = d;
            }
        }
        if (q)
        {
            q->Rel();
        }
        n = n->next;
    }
    return best;
}
#pragma code_seg()




//@@block 005FF510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <string.h>
struct SP510Var_005FF510 { V4 virtual unsigned GetCount(); V64 V16 V16 V1 V1 virtual const int *Ref(); };
struct SP510Prop_005FF510 { V4 V1 virtual SP510Var_005FF510 *GetValue(); };
struct SP510Holder_005FF510 { V4 V4 V1 virtual SP510Prop_005FF510 *GetProperty(unsigned long id); };
void RZSTLFree_005FF510(void *);
struct Vec338_005FF510 { Vec338_005FF510() {} unsigned *d, *e, *f; Vec338_005FF510 *Cp(const Vec338_005FF510 &o); ~Vec338_005FF510() { if (d) RZSTLFree_005FF510(d); } void M6bdf10(unsigned n, unsigned *fill); };
template <class T> inline void Swp_005FF510(T &a, T &b) { T t = a; a = b; b = t; }
inline void Sw_005FF510(Vec338_005FF510 *a, Vec338_005FF510 *b)
{
    Swp_005FF510(a->d, b->d);
    Swp_005FF510(a->e, b->e);
    Swp_005FF510(a->f, b->f);
}
#pragma code_seg(".text$005FF510")
bool SP510_Get_005FF510(SP510Holder_005FF510 *h, unsigned long id, Vec338_005FF510 &out)
{
    SP510Prop_005FF510 *p = h->GetProperty(id);
    if (p)
    {
        SP510Var_005FF510 *v = p->GetValue();
        const int *data = v->Ref();
        unsigned n = v->GetCount();
        unsigned fill = 0;
        out.M6bdf10(n, &fill);
        if (n)
            memcpy(out.d, data, n * sizeof(int));
        if ((out.f - out.d) != n)
        {
            Vec338_005FF510 t0;
            Vec338_005FF510 *t = t0.Cp(out);
            Sw_005FF510(t, &out);
        }
        return true;
    }
    return false;
}
#pragma code_seg()

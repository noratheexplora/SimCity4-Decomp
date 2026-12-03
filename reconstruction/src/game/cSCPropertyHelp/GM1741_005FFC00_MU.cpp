//@@block 005FFC00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <string.h>
struct SPC00Var_005FFC00 { V4 virtual unsigned GetCount(); V64 V16 V16 V4 virtual const int *Ref(); };
struct SPC00Prop_005FFC00 { V4 V1 virtual SPC00Var_005FFC00 *GetValue(); };
struct SPC00Holder_005FFC00 { V4 V4 V1 virtual SPC00Prop_005FFC00 *GetProperty(unsigned long id); };
void RZSTLFree_005FFC00(void *);
struct VecC00_005FFC00 { VecC00_005FFC00() {} unsigned *d, *e, *f; VecC00_005FFC00 *Cp(const VecC00_005FFC00 &o); ~VecC00_005FFC00() { if (d) RZSTLFree_005FFC00(d); } void M462960(unsigned n, unsigned *fill); };
template <class T> inline void Swp_005FFC00(T &a, T &b) { T t = a; a = b; b = t; }
inline void Sw_005FFC00(VecC00_005FFC00 *a, VecC00_005FFC00 *b)
{
    Swp_005FFC00(a->d, b->d);
    Swp_005FFC00(a->e, b->e);
    Swp_005FFC00(a->f, b->f);
}
#pragma code_seg(".text$005FFC00")
bool SPC00_Get_005FFC00(SPC00Holder_005FFC00 *h, unsigned long id, VecC00_005FFC00 &out)
{
    SPC00Prop_005FFC00 *p = h->GetProperty(id);
    if (p)
    {
        SPC00Var_005FFC00 *v = p->GetValue();
        const int *data = v->Ref();
        unsigned n = v->GetCount();
        unsigned fill = 0;
        out.M462960(n, &fill);
        if (n)
            memcpy(out.d, data, n * sizeof(int));
        if ((out.f - out.d) != n)
        {
            VecC00_005FFC00 t0;
            VecC00_005FFC00 *t = t0.Cp(out);
            Sw_005FFC00(t, &out);
        }
        return true;
    }
    return false;
}
#pragma code_seg()

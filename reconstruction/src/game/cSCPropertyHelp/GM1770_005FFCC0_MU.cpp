//@@block 005FFCC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
#include <string.h>
struct SPCC0Var_005FFCC0 { V4 virtual unsigned GetCount(); V64 V16 V16 V4 V4 V1 V1 virtual const float *Ref(); };
struct SPCC0Prop_005FFCC0 { V4 V1 virtual SPCC0Var_005FFCC0 *GetValue(); };
struct SPCC0Holder_005FFCC0 { V4 V4 V1 virtual SPCC0Prop_005FFCC0 *GetProperty(unsigned long id); };
struct VF_FCC0_005FFCC0 : std::vector<float> { void FUN_00464130(unsigned n, const float &x); }; // resize(n, const T&) of the later STLport
#pragma code_seg(".text$005FFCC0")
bool SPCC0_Get_005FFCC0(SPCC0Holder_005FFCC0 *h, unsigned long id, std::vector<float> &out)
{
    SPCC0Prop_005FFCC0 *p = h->GetProperty(id);
    if (p)
    {
        SPCC0Var_005FFCC0 *v = p->GetValue();
        const float *data = v->Ref();
        unsigned n = v->GetCount();
        static_cast<VF_FCC0_005FFCC0 &>(out).FUN_00464130(n, 0.0f);
        if (n)
            memcpy(&out[0], data, n * sizeof(float));
        if (out.capacity() != n)
            std::vector<float>(out).swap(out);
        return true;
    }
    return false;
}
#pragma code_seg()




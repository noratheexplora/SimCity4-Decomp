//@@block 005FF000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
#include <algorithm>
struct SPF000Var_005FF000 { V4 virtual unsigned GetCount(); V64 V16 V4 V4 virtual const bool *Ref(); };
struct SPF000Prop_005FF000 { V4 V1 virtual SPF000Var_005FF000 *GetValue(); };
struct SPF000Holder_005FF000 { V4 V4 V1 virtual SPF000Prop_005FF000 *GetProperty(unsigned long id); };
#pragma code_seg(".text$005FF000")
bool SPF000_Get_005FF000(SPF000Holder_005FF000 *h, unsigned long id, std::vector<bool> &out)
{
    SPF000Prop_005FF000 *p = h->GetProperty(id);
    if (p)
    {
        SPF000Var_005FF000 *v = p->GetValue();
        const bool *data = v->Ref();
        unsigned n = v->GetCount();
        out.resize(n, false);
        std::copy(data, data + n, out.begin());
        if (out.capacity() != n)
            std::vector<bool>(out).swap(out);
        return true;
    }
    return false;
}
#pragma code_seg()




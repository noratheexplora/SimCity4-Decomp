//@@block 0050C7E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct F_Obj_0050C7E0 { V1 V1 virtual void Release(); };
struct F_Msg_0050C7E0 { virtual bool QI(unsigned iid, void** out); V1 virtual void Release(); V4 virtual unsigned Type(); V4 V4 V4 V1 V1 virtual bool Has(int k); };
#include <hash_map>
typedef std::hash_map<int, unsigned> F_HT_0050C7E0;
struct F_This_0050C7E0 { V16 V16 V16 V4 virtual void Set(F_Obj_0050C7E0*); char pad[0xa64 - 4]; F_HT_0050C7E0 tbl; bool Fn(F_Msg_0050C7E0* m); };
#pragma code_seg(".text$0050C7E0")
bool F_This_0050C7E0::Fn(F_Msg_0050C7E0* m)
{
    if (m->Type() == 0xc772bf98)
    {
        F_Obj_0050C7E0* o = 0;
        void** a_70 = (void**)&o;
        if (m->QI(0xa821ef94, a_70))
        {
            Set(o);
        }
        if (o)
        {
            o->Release();
        }
    }
    F_HT_0050C7E0::iterator it;
    for (it = tbl.begin(); it != tbl.end(); ++it)
    {
        int k = (*it).first;
        if ((*it).second > 0 && m->Has(k))
            --(*it).second;
    }
    return true;
}
#pragma code_seg()




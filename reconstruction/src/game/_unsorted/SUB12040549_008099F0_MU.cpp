//@@block 008099F0
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct M_809_008099F0 { V4 virtual unsigned Type(); };
struct D_809_008099F0;
struct R_809_008099F0 { V1 V1 virtual void Release(); virtual D_809_008099F0* Get(); };
struct K_809_008099F0 { unsigned t, g, i; K_809_008099F0(){} K_809_008099F0(unsigned a, unsigned b, unsigned c) { t = a; g = b; i = c; } };
struct RM_809_008099F0 { V4 virtual bool Load(K_809_008099F0*, unsigned, R_809_008099F0**, int, int); };
struct Ent_809_008099F0 { unsigned f0; char p4[8]; unsigned f0c; unsigned f10; };
struct Key_809_008099F0 { int a; unsigned k; bool operator==(const Key_809_008099F0& o) const { return k == o.k; } };
struct Hf_809_008099F0 { unsigned operator()(const Key_809_008099F0& x) const { return x.k; } };
typedef std::hash_map<Key_809_008099F0, Ent_809_008099F0*, Hf_809_008099F0> HM_809_008099F0;
struct Sb_809_008099F0 { V4 V1 V1 V1 virtual void Set(unsigned, D_809_008099F0*); };
struct X_809_008099F0 { char p0[0x18]; HM_809_008099F0 m18; char p19[0x58 - 0x18 - sizeof(HM_809_008099F0)]; RM_809_008099F0* m58; bool DoMessage(M_809_008099F0*); };
#pragma code_seg(".text$008099F0")
bool X_809_008099F0::DoMessage(M_809_008099F0* m)
{
    if (m->Type() == 0x8acaa95f)
    {
        for (HM_809_008099F0::iterator it = m18.begin(); it != m18.end(); ++it)
        {
            Ent_809_008099F0* e = (*it).second;
            K_809_008099F0 k(0x7ab50e44, e->f10, e->f0c);
            R_809_008099F0* res = 0;
            if (m58->Load(&k, 0x1ab50c3f, &res, 0, 0))
            {
                D_809_008099F0* d = res->Get();
                if (d)
                    ((Sb_809_008099F0*)((char*)this - 0x24))->Set(e->f0, d);
            }
            if (res)
                res->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5

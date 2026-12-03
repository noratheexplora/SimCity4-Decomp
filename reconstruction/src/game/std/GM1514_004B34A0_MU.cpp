//@@block 004B34A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <hash_map>
#include <vector>
#include <algorithm>
struct Key_4B34A0_004B34A0 { int a, b; int c, d; };
struct KeySrc_4B34A0_004B34A0 { V4 V4 V1 V1 V1 virtual void GetKey(Key_4B34A0_004B34A0 *k); };
struct Occ_4B34A0_004B34A0 { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 virtual KeySrc_4B34A0_004B34A0 *GetSrc(); };
typedef std::hash_map<unsigned long, std::vector<Occ_4B34A0_004B34A0 *> > Map_4B34A0_004B34A0;
struct Mgr_4B34A0_004B34A0 {
    char p0[0xa70];
    Map_4B34A0_004B34A0 map;
    void Remove(Occ_4B34A0_004B34A0 *o, Key_4B34A0_004B34A0 *k);
};
#pragma code_seg(".text$004B34A0")
void Mgr_4B34A0_004B34A0::Remove(Occ_4B34A0_004B34A0 *o, Key_4B34A0_004B34A0 *k)
{
    if (!o)
        return;
    unsigned long h;
    if (!k)
    {
        Key_4B34A0_004B34A0 t;
        o->GetSrc()->GetKey(&t);
        h = t.a << 16 | t.b;
    }
    else
    {
        h = k->a << 16 | k->b;
    }
    Map_4B34A0_004B34A0::iterator mi = map.find(h);
    if (mi != map.end())
    {
        std::vector<Occ_4B34A0_004B34A0 *> &v = (*mi).second;
        std::vector<Occ_4B34A0_004B34A0 *>::iterator it = std::find(v.begin(), v.end(), o);
        if (it != v.end())
        {
            v.erase(it);
            o->Release();
            if (v.empty())
                map.erase(mi);
        }
    }
}
#pragma code_seg()





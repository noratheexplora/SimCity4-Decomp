//@@block 004B4CF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Item4CF0 { unsigned key; float a; float b; short c; };
struct Less4CF0 {};
struct IVec4CF0 { Item4CF0* b; Item4CF0* e; Item4CF0* c; void push_back(const Item4CF0&); };
struct VV4CF0 { IVec4CF0* b; IVec4CF0* e; IVec4CF0* c; void resize(unsigned, const IVec4CF0&); unsigned size() const { return e - b; } };
struct R4CF0 { void* vt; VV4CF0 v; };
Item4CF0* FUN_004ae460(Item4CF0*, Item4CF0*, const Item4CF0&, const Less4CF0&);
extern short DAT_00b217ec;
struct ESrc { V16 virtual R4CF0 *Find(int a); short *Get(int a, int idx, unsigned id); };
#pragma code_seg(".text$004B4CF0")
short *ESrc::Get(int a, int p2, unsigned id)
{
    R4CF0* r = Find(a);
    if (r)
    {
        unsigned idx = p2 - 1;
        if (idx >= 12)
        {
            idx = 0;
        }
        VV4CF0& vv = r->v;
        if (vv.size() <= idx)
        {
            IVec4CF0 t;
            t.b = 0;
            t.e = 0;
            t.c = 0;
            vv.resize(idx + 1, t);
        }
        {
            IVec4CF0* s = &vv.b[idx];
            Item4CF0* e = s->e;
            {
                Item4CF0 k;
                k.key = id & 0xff00ffff;
                k.a = 0.0f;
                k.b = 0.0f;
                k.c = 0;
                Less4CF0 cmp;
                {
                    Item4CF0* it = FUN_004ae460(s->b, e, k, cmp);
                    if (it == e)
                    {
                        s->push_back(k);
                        it = FUN_004ae460(s->b, s->e, k, cmp);
                    }
                    return &it->c;
                }
            }
        }
    }
    DAT_00b217ec = 0;
    return &DAT_00b217ec;
}
#pragma code_seg()










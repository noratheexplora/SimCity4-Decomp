//@@block 004B4AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Item4BF0_s004B4AF0_004B4AF0 { unsigned key; float a; float b; short c; };
struct Less4BF0_s004B4AF0_004B4AF0 {};
struct IVec4BF0_s004B4AF0_004B4AF0 { Item4BF0_s004B4AF0_004B4AF0* b; Item4BF0_s004B4AF0_004B4AF0* e; Item4BF0_s004B4AF0_004B4AF0* c; void push_back(const Item4BF0_s004B4AF0_004B4AF0&); };
struct VV4BF0_s004B4AF0_004B4AF0 { IVec4BF0_s004B4AF0_004B4AF0* b; IVec4BF0_s004B4AF0_004B4AF0* e; IVec4BF0_s004B4AF0_004B4AF0* c; void resize(unsigned, const IVec4BF0_s004B4AF0_004B4AF0&); unsigned size() const { return e - b; } };
struct R4BF0_s004B4AF0_004B4AF0 { void* vt; VV4BF0_s004B4AF0_004B4AF0 v; };
Item4BF0_s004B4AF0_004B4AF0* FUN_004ae460_004B4AF0(Item4BF0_s004B4AF0_004B4AF0*, Item4BF0_s004B4AF0_004B4AF0*, const Item4BF0_s004B4AF0_004B4AF0&, const Less4BF0_s004B4AF0_004B4AF0&);
extern float DAT_00b217e4_004B4AF0;
struct Obj4BF0_s004B4AF0_004B4AF0 { V16 virtual R4BF0_s004B4AF0_004B4AF0* Get(int);
    int* Lookup(int, int, int, unsigned char, unsigned char); };
#pragma code_seg(".text$004B4AF0")
int* Obj4BF0_s004B4AF0_004B4AF0::Lookup(int p1, int p2, int p3, unsigned char p4, unsigned char p5)
{
    R4BF0_s004B4AF0_004B4AF0* r = Get(p1);
    if (r)
    {
        unsigned idx = p2 - 1;
        if (idx >= 12)
        {
            idx = 0;
        }
        VV4BF0_s004B4AF0_004B4AF0& vv = r->v;
        if (vv.size() <= idx)
        {
            IVec4BF0_s004B4AF0_004B4AF0 t;
            t.b = 0;
            t.e = 0;
            t.c = 0;
            vv.resize(idx + 1, t);
        }
        {
            IVec4BF0_s004B4AF0_004B4AF0* s = &vv.b[idx];
            Item4BF0_s004B4AF0_004B4AF0* e = s->e;
            {
                Item4BF0_s004B4AF0_004B4AF0 k;
                unsigned char c_10 = p4;
                k.key = (((unsigned)p3 << 16) | c_10) << 8 | p5;
                k.a = 0.0f;
                k.b = 0.0f;
                k.c = 0;
                Less4BF0_s004B4AF0_004B4AF0 cmp;
                {
                    Item4BF0_s004B4AF0_004B4AF0* it = FUN_004ae460_004B4AF0(s->b, e, k, cmp);
                    if (it == e)
                    {
                        s->push_back(k);
                        it = FUN_004ae460_004B4AF0(s->b, s->e, k, cmp);
                    }
                    return (int*)&it->a;
                }
            }
        }
    }
    DAT_00b217e4_004B4AF0 = 0.0f;
    return (int*)&DAT_00b217e4_004B4AF0;
}
#pragma code_seg()









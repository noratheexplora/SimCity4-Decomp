//@@block 006E9400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Pt8 { V1 virtual void AddRef(); V16 V1 V1 V1 virtual void GetXZ(int*, int*); };
struct G8 { V1 virtual void Lock(); virtual void Unlock(); V1 V1 V1 virtual Pt8* s6(int, int, int); };
extern G8* g8_b43d08;
struct Item8 { char p[0xc]; bool dirty; W_prmw<char> p1; short x; short z; char p2[0x20 - 0x12]; Pt8* obj; };
struct LN8 { LN8* next; LN8* prev; Item8* val; };
struct C8 { char p[0x44]; LN8* hdr; Item8* F(Pt8* src); };
struct __declspec(align(8)) XZ8 { int x; int z; };
#pragma code_seg(".text$006E9400")
Item8* C8::F(Pt8* src)
{
    Item8* it = 0;
    XZ8 a;
    src->GetXZ(&a.x, &a.z);
    {
        LN8* n = hdr->next;
        if (n != hdr)
        {
            for (;;)
            {
                it = n->val;
                if (it->dirty)
                {
                    G8* g = g8_b43d08;
                    g->Lock();
                    Pt8* o = g->s6(it->x, it->z, 1);
                    it->obj = o;
                    if (o)
                    {
                        o->AddRef();
                    }
                    g->Unlock();
                    it->dirty = 0;
                }
                XZ8 b;
                it->obj->GetXZ(&b.x, &b.z);
                if (b.x == a.x && b.z == a.z)
                {
                    break;
                }
                n = n->next;
                if (n == hdr)
                {
                    return 0;
                }
            }
        }
    }
    return it;
}
#pragma code_seg()

#include <vector>
//@@block 004B2A20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Node_004B2A20 { Node_004B2A20* next; Node_004B2A20* prev; struct Item_004B2A20* item; };
struct Alloc { V1 V1 V1 virtual Node_004B2A20* New(int); virtual void Del(Node_004B2A20*); };
struct Fw_004B2A20 { V4 V1 virtual void Get(unsigned, unsigned, Alloc**); };
struct SPtr_004B2A20 { Alloc* p; void FUN_00411870(); };
Fw_004B2A20* FUN_008793ec_004B2A20();
extern Alloc* DAT_00b207e4_004B2A20;
__forceinline Alloc* GetA_004B2A20()
{
    if (DAT_00b207e4_004B2A20 == 0) {
        SPtr_004B2A20 t;
        Fw_004B2A20* f;
        t.p = 0;
        f = FUN_008793ec_004B2A20();
        if (f) f->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
        DAT_00b207e4_004B2A20 = t.p;
        t.FUN_00411870();
    }
    return DAT_00b207e4_004B2A20;
}
struct OList_004B2A20 {
    Node_004B2A20* head;
    __forceinline OList_004B2A20() { head = 0; Node_004B2A20* h = GetA_004B2A20()->New(0xc); h->next = h; h->prev = h; head = h; }
    void Clear();
    void Destroy();
    void Free() { Clear(); Node_004B2A20* h = head; GetA_004B2A20()->Del(h); }
};
struct Vec3_004B2A20 { float x, y, z; };
struct RectI_004B2A20 { int l, t, r, b; };
struct Ptr_004B2A20 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 V1 V1
    virtual bool F8(unsigned); virtual bool F9(int);
};
template <class T> struct ARef_004B2A20 {
    T* p;
    ARef_004B2A20() : p(0) {}
    ~ARef_004B2A20() { if (p) p->Release(); }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    T** AsPP() { return &p; }
};
struct Item_004B2A20 { virtual bool QI(unsigned, Ptr_004B2A20**); V4 V4 V1 V1 virtual void GetRect(RectI_004B2A20*); };
struct Mgr_004B2A20 { V16 V16 V4 virtual bool Query(OList_004B2A20*, Vec3_004B2A20*, Vec3_004B2A20*, int, int); V4 V4 V1 V1 V1 virtual void Done(OList_004B2A20*); };
struct Cls_004B2A20 {
    char p0[0xa48]; Mgr_004B2A20* a48; int a4c;
    bool FUN_004b2a20(std::vector<Ptr_004B2A20*>* v, RectI_004B2A20* r, int m, int m2, int a5);
};
#pragma code_seg(".text$004B2A20")
bool Cls_004B2A20::FUN_004b2a20(std::vector<Ptr_004B2A20*>* v, RectI_004B2A20* r, int m, int m2, int a5)
{
    OList_004B2A20 l;
    Vec3_004B2A20 mn, mx;
    mn.x = (float)((r->l - m) * 16);
    mn.z = (float)((r->t - m) * 16);
    mx.x = (float)((r->r + m + 1) * 16);
    mx.z = (float)((r->b + m + 1) * 16);
    mn.y = -3.402823466e+38F;
    mx.y = 3.402823466e+38F;
    if (a48->Query(&l, &mn, &mx, a4c, -1))
    {
        v->clear();
        for (Node_004B2A20* it = l.head->next; it != l.head; it = it->next)
        {
            Item_004B2A20* item = it->item;
            ARef_004B2A20<Ptr_004B2A20> o;
            if (item->QI(0xa821ef94, o.AsPP()))
            {
                if (m2 > 0)
                {
                    RectI_004B2A20 rc;
                    item->GetRect(&rc);
                    if (rc.r > r->l - m2 && rc.b > r->t - m2 && rc.l < r->r + m2 && rc.t < r->b + m2)
                        continue;
                }
                if (!o->F9(a5) || !o->F8(0x10000000))
                    continue;
                o->AddRef();
                v->push_back(o);
            }
        }
        a48->Done(&l);
        bool ok = v->begin() != v->end();
        l.Free();
        return ok;
    }
    l.Destroy();
    return false;
}
#pragma code_seg()

// submitted: wave12-a; model claude-opus-5-5

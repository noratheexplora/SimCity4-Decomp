//@@block 00554160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
inline void* operator new(unsigned int, void* p) { return p; }
void* FUN_0090cf54_00554160(unsigned);
struct Obj4160_00554160 { V1 virtual void AddRef(); virtual void Release(); };
struct Eff4160_00554160 { int a, b, c; int d[8]; Obj4160_00554160* m2c; char m30; int m34;
    __forceinline Eff4160_00554160() {
        a = 0; b = 0; c = 0;
        d[0] = 0; d[1] = 0; d[2] = 0; d[3] = 0; d[4] = 0; d[5] = 0; d[6] = 0; d[7] = 0;
        m2c = 0; m30 = 0; m34 = 0;
    }
    Eff4160_00554160(const Eff4160_00554160&);
};
struct EN4160_00554160 { EN4160_00554160* next; EN4160_00554160* prev; Eff4160_00554160 data; };
struct EL4160_00554160 { EN4160_00554160* head;
    __forceinline void push_back(const Eff4160_00554160& v) {
        EN4160_00554160* pos = head;
        EN4160_00554160* n = (EN4160_00554160*)FUN_0090cf54_00554160(0x40);
        Eff4160_00554160* p = &n->data;
        if (p)
            new (p) Eff4160_00554160(v);
        EN4160_00554160* pr = pos->prev;
        n->prev = pr;
        n->next = pos;
        pr->next = n;
        pos->prev = n;
    }
};
struct Mgr4160_00554160 { EL4160_00554160 list;
    long UpdateAreas_00554160(Eff4160_00554160*);
    Eff4160_00554160* CreateEffect(int, int, int, Obj4160_00554160*); };
#pragma code_seg(".text$00554160")
Eff4160_00554160* Mgr4160_00554160::CreateEffect(int p1, int p2, int p3, Obj4160_00554160* p4)
{
    list.push_back(Eff4160_00554160());
    Eff4160_00554160* e = &list.head->prev->data;
    e->m34 = -1;
    e->a = p1;
    e->b = p2;
    e->c = p3;
    UpdateAreas_00554160(e);
    Obj4160_00554160* old = e->m2c;
    if (p4 != old)
    {
        Obj4160_00554160* c_79 = p4;
        if (p4 != 0)
        {
            p4->AddRef();
        }
        e->m2c = c_79;
        if (old)
        {
            old->Release();
        }
    }
    e->m30 = 0;
    return e;
}
#pragma code_seg()

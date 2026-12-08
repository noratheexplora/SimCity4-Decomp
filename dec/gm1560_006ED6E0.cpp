//@@block 006ED6E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_006ead70(unsigned);
struct Node_s006ED6E0 { Node_s006ED6E0* next; Node_s006ED6E0* prev; void* val; };
struct IAlloc_s006ED6E0 { V1 V1 V1 virtual Node_s006ED6E0* Alloc(unsigned n); virtual void Free(void* p); };
struct ISys_s006ED6E0 { V4 V1 virtual void Get(u32, u32, IAlloc_s006ED6E0**); };
ISys_s006ED6E0* __cdecl FUN_008793ec();
struct SP_s006ED6E0 { IAlloc_s006ED6E0* p; void dtor(); };
extern IAlloc_s006ED6E0* DAT_00b207e4;
extern IAlloc_s006ED6E0* DAT_00b207e4;
__forceinline IAlloc_s006ED6E0* getAlloc(IAlloc_s006ED6E0*& slot) {
    if (slot == 0) {
        SP_s006ED6E0 sp;
        sp.p = 0;
        ISys_s006ED6E0* s = FUN_008793ec();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &sp.p);
        slot = sp.p;
        sp.dtor();
    }
    return slot;
}
struct PList_s006ED6E0 {
    Node_s006ED6E0* head;
    void clearA();
    void clearB();
};
__forceinline Node_s006ED6E0* mkList(IAlloc_s006ED6E0*& slot) {
    Node_s006ED6E0* n = getAlloc(slot)->Alloc(0xc);
    n->next = n;
    n->prev = n;
    return n;
}
struct Conn_s006ED6E0 {
    V4 V1 virtual int Id();
    virtual void Pos(int*, int*);
    V1 V1 virtual void* Owner();
};
struct City_s006ED6E0 { V16 V4 V1 virtual void Conns(PList_s006ED6E0*); };
struct Region_s006ED6E0 { V16 V4 virtual void Cities(PList_s006ED6E0*, int); };
extern Region_s006ED6E0* DAT_00b43d8c;
char __cdecl FUN_006ceba0(City_s006ED6E0*, int, int, int*, int*);
struct Entry_s006ED6E0 { int id; int a; int b; char flag; char pad[3]; };
__forceinline const u32& max_(const u32& a, const u32& b) { return a < b ? b : a; }
struct cSelf_s006ED6E0 {
    char p[0x94];
    Entry_s006ED6E0* b; Entry_s006ED6E0* e; Entry_s006ED6E0* c;
    void Run();
};
#pragma code_seg(".text$006ED6E0")
void cSelf_s006ED6E0::Run() {
    Region_s006ED6E0* rg = DAT_00b43d8c;
    PList_s006ED6E0 outer;
    outer.head = 0;
    outer.head = mkList(DAT_00b207e4);
    rg->Cities(&outer, 1);
    Node_s006ED6E0* it = outer.head->next;
    if (it != outer.head) {
        do {
            City_s006ED6E0* city = (City_s006ED6E0*)it->val;
            PList_s006ED6E0 inner;
            inner.head = 0;
            inner.head = mkList(DAT_00b207e4);
            city->Conns(&inner);
            Node_s006ED6E0* n = inner.head->next;
            if (n != inner.head) {
                do {
                    Conn_s006ED6E0* cn = (Conn_s006ED6E0*)n->val;
                    if (cn->Owner() == this) {
                        int pa, pb, va, vb;
                        cn->Pos(&pa, &pb);
                        FUN_006ceba0(city, pa, pb, &va, &vb);
                        Entry_s006ED6E0 en;
                        en.id = cn->Id();
                        en.a = va;
                        en.b = vb;
                        en.flag = 1;
                        Entry_s006ED6E0* cur = e;
                        if (cur != c) {
                            if (cur) *cur = en;
                            e++;
                        } else {
                            u32 one = 1;
                            u32 old = cur - b;
                            u32 len = max_(old, one) + old;
                            Entry_s006ED6E0* nb;
                            if (len) nb = (Entry_s006ED6E0*)FUN_006ead70(len << 4);
                            else nb = 0;
                            Entry_s006ED6E0* src = b;
                            Entry_s006ED6E0* d = nb;
                            for (; src != cur; src++, d++) {
                                if (d) *d = *src;
                            }
                            if (d) *d = en;
                            Entry_s006ED6E0* ne = d + 1;
                            if (b) FUN_0090cf63(b);
                            b = nb;
                            c = nb + len;
                            e = ne;
                        }
                    }
                    n = n->next;
                } while (n != inner.head);
            }
            inner.clearA();
            Node_s006ED6E0* ih = inner.head;
            getAlloc(DAT_00b207e4)->Free(ih);
            it = it->next;
        } while (it != outer.head);
    }
    outer.clearB();
    Node_s006ED6E0* oh = outer.head;
    getAlloc(DAT_00b207e4)->Free(oh);
}
#pragma code_seg()



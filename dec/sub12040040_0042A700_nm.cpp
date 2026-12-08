// flags: eh
//@@block 0042A700
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Node { Node* next; Node* prev; struct Item* item; };
struct Alloc { V1 V1 V1 virtual Node* New(int); virtual void Del(Node*); };
struct Fw { V4 V1 virtual void Get(unsigned, unsigned, Alloc**); };
struct SPtr { Alloc* p; void FUN_00411870(); };
struct OList { Node* head; void FUN_00413e60(); };
Fw* FUN_008793ec();
extern Alloc* DAT_00b207e4;
__forceinline Alloc* GetA()
{
    if (DAT_00b207e4 == 0) {
        SPtr t;
        Fw* f;
        t.p = 0;
        f = FUN_008793ec();
        if (f) f->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    return DAT_00b207e4;
}
struct Rel { V1 virtual void AddRef(); virtual void Release(); };
struct ARel { Rel* p; ARel() : p(0) {} Rel** AsPP() { return &p; } operator Rel*() const { return p; } };
struct Item { virtual char QI(unsigned, Rel**); };
struct Mgr { V16 V16 V4 V1 V1 virtual char Query(OList*, int, int, Rel*, int); V4 V4 V1 virtual void Done(OList*); };
struct Mgr2 { V16 V16 V1 V1 virtual Mgr* Get(); };
struct In4 { V16 V16 V16 V16 V4 V1 V1 virtual void F70(); };
struct In3 { V1 V1 V1 virtual In4* F3(); };
struct In6 { V16 V16 virtual char F32(int); };
struct In5 { V1 V1 V1 virtual In6* F3(); };
struct Rm { V16 V4 V4 V4 V1 virtual void Rem(In6*); };
struct Rnd { int x; unsigned FUN_009136b1(unsigned); };
struct Base { V16 V1 V1 virtual void Fire(unsigned, int); };
template<class T> __forceinline void Rls(T*& p) { if (p) { T* t = p; p = 0; ((Rel*)t)->Release(); } }
struct Sim {
    V4 V1 V1 virtual char F6(Rel*); virtual char F7(Rel*, int, int);
    char p4[8]; Rel* f0c; char p10[0x14]; Rel* f24; char p28[0x64]; In3* f8c; char p90[0x48];
    Rnd rnd; char pdc[0x58]; In5* f134; char p138[0x20]; char f158;
    char FUN_0042a700();
    void Drop();
};
extern Mgr2* DAT_00b43cec;
extern Rm* DAT_00b43d10;
extern char PTR_FUN_00a84b44;
extern char PTR_FUN_00a84b2c;
void* FUN_005e55e0(unsigned);
struct FCt { void FUN_005ea080(); };
__forceinline Rel* NewFilter42A7()
{
    Rel* f = (Rel*)FUN_005e55e0(0x10);
    if (f) {
        ((FCt*)f)->FUN_005ea080();
        ((void**)f)[0] = &PTR_FUN_00a84b44;
        ((void**)f)[1] = &PTR_FUN_00a84b2c;
        ((char*)f)[0xc] = 1;
        return f;
    }
    return 0;
}
#pragma code_seg(".text$0042A700")
char Sim::FUN_0042a700()
{
    OList l;
    l.head = 0;
    Node* h = GetA()->New(0xc);
    h->next = h;
    h->prev = h;
    l.head = h;
    Mgr* m = DAT_00b43cec->Get();
    Rel* saved = f0c;
    Rel* f = NewFilter42A7();
    if (f) f->AddRef();
    if (m->Query(&l, 0, 0, f, -1)) {
        unsigned n = 0;
        Node* it;
        for (it = l.head->next; it != l.head; it = it->next) n++;
        unsigned k = rnd.FUN_009136b1(n) - 1;
        it = l.head->next;
        while (it != l.head && k > 0) {
            it = it->next;
            k--;
        }
        for (; n > 0; n--) {
            if (it == l.head) it = l.head->next;
            ARel o;
            if (it->item->QI(0x87dda3a9, o.AsPP())) {
                if (F7(o, 0, 0) && F6(o)) {
                    if (o) o.p->Release();
                    break;
                }
                if (o) o.p->Release();
            } else {
                if (o) o.p->Release();
            }
            it = it->next;
        }
        m->Done(&l);
    }
    if (f0c == 0) {
        ((Base*)((char*)this - 0xb0))->Fire(0x6a57dd94, 0);
    } else if (f0c == saved) {
        if (f0c) {
            Rls(f0c);
            if (f8c) f8c->F3()->F70();
            if (f134) {
                if (f134->F3()->F32(1)) {
                    Rm* rm = DAT_00b43d10;
                    if (rm) rm->Rem(f134->F3());
                }
                Rls(f134);
            }
        }
        Rls(f24);
        f158 = 0;
        Base* b = (Base*)((char*)this - 0xb0);
        b->Fire(0x6a57dd94, 0);
    }
    if (f) f->Release();
    l.FUN_00413e60();
    Node* hh = l.head;
    GetA()->Del(hh);
    return 0;
}
#pragma code_seg()
// submitted: wave22-b; model claude-opus-5-5
// improves: 0042A700

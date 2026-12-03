// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkConstructionCrew_VT {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit();   // +0x18
    virtual int StaticShutdown();   // +0x1c
};
// ---- end generated types ----
//@@block 00607DA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void FUN_0090cf63(void *);
struct V845n { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 virtual int GetId(); };
struct LN845n { LN845n *next; LN845n *prev; V845n *val; };
struct It845n {
    int f0;
    int f4;
    V845n *f8;
    char p[0x1c - 0xc];
    LN845n *l1c;
    char p2[0x3c - 0x20];
    char s3c[0x1c];
    V845n *f58;
    char s5c[0x1c];
    V845n *f78;
    char p3[0x80 - 0x7c];
};
struct Crew845n {
    char p[0x2c];
    LN845n *l2c;
    char p2[0x48 - 0x30];
    It845n *b48;
    It845n *e4c;
    void DestroyVehicle_00605800(void *);
    bool MoveConstructionCrewToNextCell_00607ad0(It845n *);
    void DoOccupantRemoved(int id);
};
#pragma code_seg(".text$00607DA0")
void Crew845n::DoOccupantRemoved(int id)
{
    int cnt = e4c - b48;
    if (cnt > 0) {
        int off = 0;
        int n = cnt;
        do {
            It845n *it = (It845n *)((char *)b48 + off);
            LN845n *h = it->l1c;
            for (LN845n *q = h->next; q != h; q = q->next) {
                V845n *v = q->val;
                if (id == v->GetId()) {
                    if (it->f58 == v)
                        DestroyVehicle_00605800(it->s3c);
                    if (it->f78 == v)
                        DestroyVehicle_00605800(it->s5c);
                    bool ok = it->f4 != -1;
                    if (it->f8 == v)
                        ok = MoveConstructionCrewToNextCell_00607ad0(it);
                    if (ok) {
                        v->Release();
                        LN845n *nx = q->next;
                        LN845n *pv = q->prev;
                        pv->next = nx;
                        nx->prev = pv;
                        FUN_0090cf63(q);
                    }
                    break;
                }
            }
            off += 0x80;
        } while (--n);
    }
    LN845n *h = l2c;
    for (LN845n *q = h->next; q != h; q = q->next) {
        V845n *v = q->val;
        if (id == v->GetId()) {
            v->Release();
            LN845n *nx = q->next;
            LN845n *pv = q->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63(q);
            return;
        }
    }
}
#pragma code_seg()







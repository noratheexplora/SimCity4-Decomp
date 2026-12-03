//@@block 00769420
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct W {
    virtual char QI(int id, W** out);
    virtual void AddRef();
    virtual void Release();
    virtual W* Obj();
    V1 V1 V1
    virtual void AddNotify(void* t);
    V16 V4 V4 V1
    virtual void F33();
    virtual W* Child(int id);
    V1 V1
    virtual char Get37(int a, int b, W** out);
    V4 V1 V1
    virtual int F44();
    virtual int F45();
    V4 V4 V1 V1
    virtual void F56(int a, int b);
    V4 V4 V1 V1 V1
    virtual void F68(int a, int b);
    virtual void F69();
    virtual void F70();
};
void FUN_009afe1c(W* a, W* b);
struct BSel {
    char pad[8];
    char inited;
    W* win;
    W* c10;
    W* c14;
    char FUN_00769420();
};
#pragma code_seg(".text$00769420")
char BSel::FUN_00769420()
{
    if (!inited) {
        W* c;
        W* old;
        W* q;
        W* p;
        c = win->Child(0x8bca20c3);
        old = c10;
        if (c != old) {
            if (c)
                c->AddRef();
            c10 = c;
            if (old)
                old->Release();
        }
        c = win->Child(0x2bc619af);
        old = c14;
        if (c != old) {
            if (c)
                c->AddRef();
            c14 = c;
            if (old)
                old->Release();
        }
        c10->F70();
        c14->F69();
        if (win->QI(0x5386d516, &q)) {
            q->AddNotify(this);
            q->Release();
        }
        win->F68(0x800, 0);
        c10->F68(0x800, 0);
        c14->F68(0x800, 0);
        p = 0;
        if (win->Get37(0xcbc61559, 0x8810, &p)) {
            p->F33();
            W* e = win->Child(0xcbc3c2b9);
            W* f = win->Child(0xcbc61581);
            if (e && f) {
                W* o = p->Obj();
                e->F56(e->F44(), o->F45() + 2);
                f->F56(f->F44(), e->F45() + 8);
            }
        }
        inited = 1;
        if (p)
            p->Release();
    }
    {
        W* w = win;
        FUN_009afe1c(w, w);
    }
    return 1;
}
#pragma code_seg()


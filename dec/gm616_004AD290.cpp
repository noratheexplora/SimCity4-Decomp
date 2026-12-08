//@@block 004AD290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct R4 { float a, b, c, d; };
struct Pt { int a, b, c; };

struct Item {
    V1 V1 virtual void Release();
    V4 V4 V4 virtual void Get(Pt* out);
    V16 V4 V1 virtual char Ok();
};

__forceinline const unsigned& mx616(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
__forceinline void cp616(Pt* d, const Pt& s) { if (d) { d->a = s.a; d->b = s.b; d->c = s.c; } }

struct PtVec {
    Pt* b; Pt* e; Pt* cap;
    __forceinline void push_back(const Pt& v) {
        Pt* end = e;
        if (end != cap) {
            cp616(end, v);
            e += 1;
        } else {
            unsigned size = end - b;
            unsigned one = 1;
            unsigned n = size + mx616(size, one);
            Pt* mem = n ? (Pt*)operator new(n * 12) : 0;
            Pt* dst = mem;
            for (Pt* src = b; src != end; ++src, ++dst)
                cp616(dst, *src);
            cp616(dst, v);
            ++dst;
            if (b) operator delete(b);
            b = mem;
            e = dst;
            cap = mem + n;
        }
    }
};

struct ItemVec { Item** b; Item** e; Item** cap; };

struct Mgr { V4 V4 virtual void List(ItemVec* out); };
extern Mgr* g_mgr616_a;
extern Mgr* g_mgr616_b;

struct Node { int color; Node* parent; Node* left; Node* right; };
struct Tree {
    Node* hdr; unsigned size;
    void EraseSub(Node* n);
    PtVec* At(const int* key);
};

struct ObjA { V4 V4 virtual char Get(); };
struct ObjB { V16 V16 V4 virtual float Get(int i); };
struct Loader;
struct ObjC { V16 virtual void Read(void* p); V16 V1 virtual void Load(Loader* l); };
struct ObjD { V4 V4 V4 virtual int Get(); };
struct ObjE { V16 virtual int Get(); V4 V4 V4 V1 V1 virtual int* Get2(void* p); };
struct ObjF { V4 V4 virtual void Rect(R4* r, int id, int z); V1 V1 virtual void Read(void* p); };

struct Loader {
    V4 V1 virtual int f5();
    V4 virtual void f10(void* p);
    V1 virtual void f12(void* p);
    V1 V1 V1 virtual void f16(void* p);
    V4 V1 virtual int f22();
    V1 virtual int f24();
    V16 V4 V4 V1 V1 virtual ObjA* f51();
    virtual ObjB* f52();
    V1 V1 V1 virtual ObjF* f56();
    V4 V1 virtual ObjC* f62();
    V4 V1 virtual ObjE* f68();
    V4 V4 V4 V1 virtual ObjD* f82();
};

struct Occ616 {
    V4 V4 V1 virtual int Count(int id);
    V16 V1 V1 virtual void f28(int v);
    V4 V4 V4 V1 V1 V1 virtual void f44(int v);
    char p4[0x20];
    int x24;
    int x28;
    int x2c;
    int x30;
    char x34;
    int x38;
    char x3c[0x24];
    float x60[12];
    char x90[0x2c];
    char xbc[0x14];
    char xd0[0x28];
    char xf8[0x74];
    int x16c;
    char p170[0x24];
    Tree x194;
    void Load(Loader* in);
    __forceinline int Calc(ObjF* f, int id) {
        R4 r;
        f->Rect(&r, id, 0);
        float s = r.d + r.c + r.b;
        return (int)((float)Count(id) * s);
    }
};

#pragma code_seg(".text$004AD290")
void Occ616::Load(Loader* in)
{
    in->f16(xf8);
    in->f12(xd0);
    x38 = in->f24();
    in->f10(xbc);
    f28(in->f5());
    f44(in->f22());
    x34 = in->f51()->Get();
    ObjB* ob = in->f52();
    float* pf = x60;
    for (int i = 0; i < 12; i++) {
        *pf = ob->Get(i);
        pf++;
    }
    ObjC* oc = in->f62();
    oc->Read(x90);
    oc->Load(in);
    ObjD* od = in->f82();
    if (od && x16c == -1)
        x16c = od->Get();
    ObjE* oe = in->f68();
    if (oe) {
        x24 = oe->Get();
        int tmp;
        x30 = *oe->Get2(&tmp);
    }
    ObjF* f = in->f56();
    f->Read(x3c);
    int a = Calc(f, 0x3111);
    int b = Calc(f, 0x3121);
    int c = Calc(f, 0x3131);
    int d = Calc(f, 0x3321);
    int e = Calc(f, 0x3331);
    x28 = e + d + c + b + a;
    int g = Calc(f, 0x4101);
    int h = Calc(f, 0x4201);
    int j = Calc(f, 0x4301);
    int k = Calc(f, 0x4401);
    x2c = k + j + h + g;
    Tree* t = &x194;
    if (t->size != 0) {
        t->EraseSub(t->hdr->parent);
        t->hdr->left = t->hdr;
        t->hdr->parent = 0;
        t->hdr->right = t->hdr;
        t->size = 0;
    }
    {
        int key = 0;
        PtVec* v = t->At(&key);
        ItemVec list;
        list.b = 0;
        list.e = 0;
        list.cap = 0;
        g_mgr616_a->List(&list);
        Item** end = list.e;
        for (Item** it = list.b; it != end; ++it) {
            Item* p = *it;
            if (p->Ok()) {
                Pt tmp;
                p->Get(&tmp);
                v->push_back(tmp);
                p->Release();
            }
        }
        if (list.b) operator delete(list.b);
    }
    {
        int key = 1;
        PtVec* v = t->At(&key);
        ItemVec list;
        list.b = 0;
        list.e = 0;
        list.cap = 0;
        g_mgr616_b->List(&list);
        Item** end = list.e;
        for (Item** it = list.b; it != end; ++it) {
            Item* p = *it;
            if (p->Ok()) {
                Pt tmp;
                p->Get(&tmp);
                v->push_back(tmp);
                p->Release();
            }
        }
        if (list.b) operator delete(list.b);
    }
}
#pragma code_seg()


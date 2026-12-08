//@@block 0047B890
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Fmt { int a, b; Fmt(int x, int y) : a(x), b(y) {} Fmt(const Fmt &o) : a(o.a), b(o.b) {} };
struct Obj785 {
    V1 virtual void AddRef(); virtual void Release();
    virtual void F(int, int, Fmt);
    V4 V4 V1 V1 V1
    virtual struct Res785 G();
};
struct Win {
    V1 virtual void AddRef(); virtual void Release();
    virtual Win *AsWin();
    virtual void S4(Obj785 *);
    V4 V1 V1
    virtual void S11(int, int);
    V16 V4 V4 V4 V1
    virtual int W();
    virtual int H();
    V16 V4 V4 V1
    virtual void S68(int, int);
};
struct Sys785 { V1 V1 V1 virtual char S3(Obj785 **); };
struct Thing { V1 virtual void AddRef(); V1 virtual void S3(); };
struct Net785 { V4 V1 virtual Thing *Get(int, int); };
extern Sys785 *DAT_00b43c9c;
Net785 *FUN_00602680();
struct Res785 { int v, w; };
void FUN_00985d40(const Res785 &);
template <class T> struct AutoRef785 {
    T *p;
    T *operator->() const { return p; }
    operator T *() const { return p; }
    void **AsPPVoid() {
        if (p) { T *old = p; p = 0; old->Release(); }
        return (void **)&p;
    }
};
struct Ed785 {
    V16 V16 V4
    virtual char S36(unsigned, unsigned, void *);
    char pad[0x138 - 4];
    AutoRef785<Win> m138;
    AutoRef785<Win> m13c;
    char pad2[0x194 - 0x140];
    Thing *m194;
    Thing *m198;
    void PostInit();
};
#pragma code_seg(".text$0047B890")
void Ed785::PostInit() {
    if (!m138) {
        S36(0x692352b5, 0xc12cea13, m138.AsPPVoid());
        m138->AsWin()->S68(0x200000, 1);
        m138->S11(2, 1);
        Obj785 *l0 = 0;
        if (DAT_00b43c9c->S3(&l0)) {
            Win *a = m138->AsWin();
            Win *b = m138->AsWin();
            l0->F(b->W(), a->H(), Fmt(3, 0x10));
            m138->S4(l0);
            FUN_00985d40(l0->G());
            l0->Release();
        }
    }
    Win *l1 = 0;
    if (S36(0x6946da25, 0xc2afa76f, &l1)) {
        l1->AsWin()->S68(0x200000, 1);
        l1->Release();
    }
    if (!m13c) {
        S36(0x29235446, 0x212cdc1f, m13c.AsPPVoid());
    }
    if (!m194) {
        Thing *t = FUN_00602680()->Get(3, 1);
        m194 = t;
        t->AddRef();
        m194->S3();
    }
    if (!m198) {
        Thing *t = FUN_00602680()->Get(0, 1);
        m198 = t;
        t->AddRef();
        m198->S3();
    }
}
#pragma code_seg()



// submitted: wave24-c; model claude-opus-5-5
// improves: 0047B890

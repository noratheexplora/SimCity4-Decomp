#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj845d_00480460 { V1 virtual void AddRef(); virtual void Release(); };
struct Win845d_00480460 { V1 virtual void AddRef(); virtual void Release(); V16 V4 V4 V1 V1 V1 virtual void f78(int, int, int); };
struct QI845d_00480460 { virtual bool QI(unsigned, void *); virtual void AddRef(); virtual void Release(); };
struct Mgr845d_00480460 { V16 V16 V4 virtual unsigned GetAll(QI845d_00480460 **, unsigned *); };
struct RetPair845d_00480460 { void *it; bool b; };
struct Set845d_00480460 { void Insert_0049a050(RetPair845d_00480460 *, unsigned *); };
void *FUN_005e55e0_00480460(unsigned);
struct Chooser845d_00480460 {
    V16 V16 V4 virtual bool GetChildAs(unsigned, unsigned, void *);
    void SetupLotConfigurationList_0047ebb0_00480460();
    void PostInit();
};
template <class T> struct AR845_00480460 {
    T *p;
    T *operator->() const { return p; }
    operator T *() const { return p; }
    void **AsPP() { T *t = p; if (t) { p = 0; t->Release(); } return (void **)&p; }
    AR845_00480460 &operator=(T *s) { T *o = p; if (s != o) { if (s) s->AddRef(); p = s; if (o) o->Release(); } return *this; }
    AR845_00480460 &operator=(const AR845_00480460 &r) { return *this = r.p; }
};
extern AR845_00480460<Obj845d_00480460> gObj845_00480460;
extern Mgr845d_00480460 *gMgr845_00480460;
struct CH845_00480460 : Chooser845d_00480460 {
    char pad[0x12c - 4]; AR845_00480460<Win845d_00480460> w; AR845_00480460<Obj845d_00480460> g; Set845d_00480460 set; void *x138;
    void PostInit();
};
#pragma code_seg(".text$00480460")
void CH845_00480460::PostInit()
{
    if (!w) {
        GetChildAs(0x91c91ba, 0xdaa6b9be, w.AsPP());
        w->f78(2, 1, 0);
    }
    if (!g)
        g = gObj845_00480460;
    if (!x138) {
        Mgr845d_00480460 *m = gMgr845_00480460;
        if (m) {
            unsigned n = 0;
            n = m->GetAll(0, &n);
            QI845d_00480460 **a = (QI845d_00480460 **)FUN_005e55e0_00480460(n * 4);
            m->GetAll(a, &n);
            for (unsigned i = 0; i < n; i++) {
                QI845d_00480460 *o = a[i];
                unsigned id;
                if (o->QI(0x856c8cf7, &id)) {
                    RetPair845d_00480460 r;
                    set.Insert_0049a050(&r, &id);
                }
                o->Release();
            }
        }
    }
    SetupLotConfigurationList_0047ebb0_00480460();
}
#pragma code_seg()
// submitted: wave13-c; model claude-opus-5-5

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct IUnk_005D2410 { virtual bool QueryInterface(unsigned iid, void **pp); virtual int AddRef(); virtual int Release(); };
template <class T> struct Ref_005D2410 {
    T *p;
    Ref_005D2410() : p(0) {}
    ~Ref_005D2410() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    void **AsPPVoid() { if (p) { T *t = p; p = 0; t->Release(); } return (void **)&p; }
    Ref_005D2410 &operator=(T *o) { T *t = p; if (o != t) { if (o) o->AddRef(); p = o; if (t) t->Release(); } return *this; }
};
struct Obj_005D2410 : IUnk_005D2410 {};
struct DB_005D2410 : IUnk_005D2410 {
    V4(a) V4(b) V4(c) V4(d) virtual void e0(); virtual void e1();
    virtual bool Find(unsigned id, void **pp, int kind);      // 0x54
    virtual bool Create(unsigned id, void **pp);              // 0x58
    virtual void e2();
    virtual void Remove(Obj_005D2410 *o);                     // 0x60
};
struct Src_005D2410 : IUnk_005D2410 { virtual DB_005D2410 *GetDB(); };
struct Tgt_005D2410 : IUnk_005D2410 {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j) V4(k) V4(l) virtual void m0();
    virtual int Get();          // 0xd0
    virtual void m1(); virtual void m2();
    virtual void Set(int v);    // 0xdc
};
struct C_005D2410 {
    V4(a) V4(b) V4(c) V4(d) V4(e) virtual void f0(); virtual void f1();
    virtual bool IsReady();     // 0x58
    bool m04;
    Ref_005D2410<Tgt_005D2410> m08;
    Ref_005D2410<Src_005D2410> m0c;
    bool Init(Src_005D2410 *src, unsigned id, bool flag);
};
// @place 005D2410 ?Init@C_005D2410@@QAE_NPAUSrc_005D2410@@I_N@Z
bool C_005D2410::Init(Src_005D2410 *src, unsigned id, bool flag)
{
    if (!IsReady())
        return false;
    if (src) {
        m0c = src;
        DB_005D2410 *db = m0c->GetDB();
        Ref_005D2410<Obj_005D2410> o;
        if (!db->Find(id, (void **)&o.p, 2))
            db->Create(id, o.AsPPVoid());
        if (!o)
            return false;
        if (o->QueryInterface(0xc56b8f08, m08.AsPPVoid())) {
            m08->Set(flag ? 0 : m08->Get());
        } else {
            if (o)
                db->Remove(o);
            return false;
        }
    }
    m04 = m08 != 0;
    if (!m04)
        m0c = 0;
    return m04;
}
// submitted: p1-a; model opus

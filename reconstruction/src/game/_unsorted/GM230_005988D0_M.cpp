struct G230I_005988D0 { virtual int q0(); virtual void AddRef(); virtual void Release(); };
struct G230M_005988D0 { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); };
struct G230R_005988D0 {
    G230M_005988D0* p;
    G230R_005988D0() : p(0) {}
    G230R_005988D0(const G230R_005988D0& r) { p = r.p; if (p) p->AddRef(); }
    ~G230R_005988D0() { if (p) p->Release(); }
    G230R_005988D0& operator=(const G230R_005988D0& r) {
        if (&r != this) { G230M_005988D0* o = p; if (r.p != o) { if (r.p) r.p->AddRef(); p = r.p; if (o) o->Release(); } }
        return *this;
    }
};
struct G230S_005988D0;
struct G230O_005988D0 {
    G230M_005988D0* mgr;
    G230R_005988D0 b;
    char pad[0x18 - 8];
    char flag;
    char pad2[0x460 - 0x18 - 1];
    char sub;
};
struct G230S_005988D0 {
    void SetManager(G230M_005988D0* m);
    static G230R_005988D0 Get(G230M_005988D0* m) { G230R_005988D0 t; m->QI(0xc97cf5ce, (void**)&t.p); return G230R_005988D0(t); }
};
#pragma code_seg(".text$005988D0")
void G230S_005988D0::SetManager(G230M_005988D0* m) {
    G230O_005988D0* o = (G230O_005988D0*)((char*)this - 0x460);
    G230M_005988D0* old = o->mgr;
    if (m != old) {
        if (m) m->AddRef();
        o->mgr = m;
        if (old) old->Release();
    }
    if (m) {
        o->b = Get(m);
    }
    o->flag = 0;
}
#pragma code_seg()

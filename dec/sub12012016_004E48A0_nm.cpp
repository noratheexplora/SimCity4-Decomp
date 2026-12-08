struct G43S2 { int a, b, c; G43S2() : a(0), b(0), c(0) {} void Cp(const G43S2 *o); };
struct G43T2 {
    int a, b; short c; char d; char pad; G43S2 s; char e; char pad2[3]; int f; float g, h, i; int pad3; int j, k, l, m;
    G43T2() : a(0), b(0), c(0), d(0), s(), e(0), f(0), j(0), k(0), l(0), m(0) { i = 0; h = 0; g = 0; }
    ~G43T2();
    G43T2 *Assign(const G43T2 *o);
};
struct IObj {
    virtual bool QI(unsigned id, void **out);
    virtual void v1();
    virtual void Rel();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual const G43T2 *Get();
};
template <class T> struct AutoRef { T *p; AutoRef() : p(0) {} ~AutoRef() { if (p) p->Rel(); } T *operator->() const { return p; } };
struct Cmp {
    int pad; IObj *cur; bool flag;
    bool Set(IObj *p);
};
#pragma code_seg(".text$004E48A0")
bool Cmp::Set(IObj *p)
{
    if (p == cur)
        return flag;
    AutoRef<IObj> q;
    if (!p->QI(0x87dda3a9, (void **)&q.p)) {
        cur = p; flag = false; return false;
    }
    G43T2 s;
    s.Assign(q->Get());
    if (s.a == 1) { cur = p; flag = true; return true; }
    cur = p; flag = false; return false;
}
#pragma code_seg()
// submitted: wave9-d; model claude-opus-5-5
// improves: 004E48A0
// cleaner: local is the real G43T2 (callee 004E41F0 Assign) instead of fake S/In with S::Init; AutoRef<IObj> template; bool flag

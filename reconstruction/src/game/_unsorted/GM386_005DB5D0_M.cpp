void __cdecl Del_0090CF63(void *p);
struct Pt_005DB5D0 { unsigned x, y; };
struct Vec_005DB5D0 {
    Pt_005DB5D0 *b, *e, *c;
    Vec_005DB5D0() { b = 0; e = 0; c = 0; }
    void Erase(Pt_005DB5D0 *f, Pt_005DB5D0 *l);
    void Fill(Pt_005DB5D0 *pos, unsigned cnt, const Pt_005DB5D0 *v);
};
struct Cv_005DB5D0 { void Set(Vec_005DB5D0 *v); };
struct St_005DB5D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void V9(unsigned *n);
    virtual void v10(); virtual void v11();
    virtual void V12(void *p);
};
#pragma code_seg(".text$005DB5D0")
St_005DB5D0 *__cdecl F_005DB5D0(St_005DB5D0 *s, Cv_005DB5D0 *cv)
{
    Vec_005DB5D0 v;
    unsigned n;
    s->V9(&n);
    unsigned sz = v.e - v.b;
    if (n < sz) {
        v.Erase(v.b + n, v.e);
    } else {
        Pt_005DB5D0 t;
        v.Fill(v.e, n - sz, &t);
    }
    for (unsigned i = 0; i < n; i++) {
        s->V12(&v.b[i].x);
        s->V12(&v.b[i].y);
    }
    cv->Set(&v);
    if (v.b) Del_0090CF63(v.b);
    return s;
}
#pragma code_seg()

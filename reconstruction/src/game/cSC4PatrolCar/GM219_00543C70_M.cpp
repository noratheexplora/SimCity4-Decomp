struct G219RP_00543C70 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    G219RP_00543C70 *Ctor_00547800(void *car);
    void Comp_00546cb0(float *c);
    void Setup_00546f30();
};
struct G219Pl_00543C70 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual bool Has(int id);
    virtual void b23();
    virtual void b24();
    virtual float *Get(float *tmp, int id);
};
struct G219Ci_00543C70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Add(G219RP_00543C70 *r); };
struct G219Cs_00543C70 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual G219Ci_00543C70 *Get(); };
void *__cdecl G219Heap_00544890(int n);
extern float DAT_00b09ffc;
extern G219Pl_00543C70 *DAT_00b43d98;
extern G219Cs_00543C70 *DAT_00b43cec;
struct G219W_00543C70 {
    char pad0[0x2c4]; int id; char pad1[0x2d8 - 0x2c8]; G219RP_00543C70 *rp;
    void F();
};
#pragma code_seg(".text$00543C70")
void G219W_00543C70::F()
{
    if (!rp) {
        void *m = G219Heap_00544890(0x27c);
        G219RP_00543C70 *n = m ? ((G219RP_00543C70*)m)->Ctor_00547800(this) : 0;
        G219RP_00543C70 *old = rp;
        if (n != old) {
            if (n) n->AddRef();
            rp = n;
            if (old) old->Release();
        }
        float c = DAT_00b09ffc;
        G219Pl_00543C70 *s = DAT_00b43d98;
        if (s) s->AddRef();
        if (id && s->Has(id)) {
            float tmp;
            c = *s->Get(&tmp, id);
        }
        rp->Comp_00546cb0(&c);
        DAT_00b43cec->Get()->Add(rp);
        rp->Setup_00546f30();
        if (s) s->Release();
    }
}
#pragma code_seg()

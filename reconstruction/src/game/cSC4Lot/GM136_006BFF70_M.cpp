struct G136P_006BFF70 { unsigned x, y; };
struct G136C_006BFF70;
struct G136N_006BFF70 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    G136N_006BFF70* Ctor_006BFB20();
    void Init_006BFAC0(G136C_006BFF70*);
};
struct G136M_006BFF70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();  virtual void Q(int, G136P_006BFF70*, G136P_006BFF70*, G136N_006BFF70*, int); };
extern char DAT_00b43d0c[];
void* __cdecl New_005E55E0(unsigned n);
struct G136C_006BFF70 {
    char pad[0x20];
    unsigned char c0, c1, c2, c3;
    void F(int a);
};
#pragma code_seg(".text$006BFF70")
void G136C_006BFF70::F(int a)
{
    G136P_006BFF70 b, c;
    b.x = c0; b.y = c1; c.x = c2; c.y = c3;
    void* m = New_005E55E0(0x38);
    G136N_006BFF70* n;
    if (m) n = ((G136N_006BFF70*)m)->Ctor_006BFB20(); else n = 0;
    n->AddRef();
    n->Init_006BFAC0(this);
    (*(G136M_006BFF70**)DAT_00b43d0c)->Q(a, &b, &c, n, -1);
    n->Release();
}
#pragma code_seg()

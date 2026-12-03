struct G172L_0080BE90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual long long GetV(); };
struct G172M_0080BE90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual G172L_0080BE90* Q2(unsigned id); };
struct G172B_0080BE90 { virtual void d0(); virtual void AddRef(); virtual void Release();
 virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual G172M_0080BE90* Q(unsigned id); };
struct G172R_0080BE90 {
    G172B_0080BE90* p;
    void operator=(G172B_0080BE90* n) {
        G172B_0080BE90* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct G172H_0080BE90 {
    char pad[0x80]; long long a; float f; char pad2[0xa0-0x8c]; G172R_0080BE90 svc;
    long long F();
};
extern G172B_0080BE90* DAT_00b43d64;
#pragma code_seg(".text$0080BE90")
long long G172H_0080BE90::F()
{
    if (svc.p == 0) svc = DAT_00b43d64;
    long long v = 0;
    G172M_0080BE90* m = DAT_00b43d64->Q(0x9188f42);
    if (m) {
        G172L_0080BE90* l = m->Q2(0x3110000);
        if (l) v = l->GetV();
    }
    return (long long)((float)v * f + (float)a);
}
#pragma code_seg()

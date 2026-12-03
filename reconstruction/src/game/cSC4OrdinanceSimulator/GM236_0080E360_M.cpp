struct G236O_0080E360 { virtual void d0(); virtual void AddRef(); virtual void Rel(); virtual void V3(); virtual void d4(); virtual void d5(); virtual int V6();
 virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
 virtual void V30(void *a); };
struct G236F_0080E360 { virtual void d0(); virtual void d1(); virtual void d2(); virtual bool Get(int a, unsigned id, G236O_0080E360 **out); };
struct G236R_0080E360 { void* a; bool b; G236R_0080E360() {} G236R_0080E360(const G236R_0080E360& o) : a(o.a), b(o.b) {} };
struct G236Pr_0080E360 { unsigned key; G236O_0080E360* p; };
struct G236T_0080E360 { G236R_0080E360 insert_0080E070(const unsigned* v); };
G236F_0080E360 *__cdecl F90ddf1_0080E360();
struct G236S_0080E360 { char pad0[8]; int f8; };
struct G236M_0080E360 {
    char pad[0x30]; G236T_0080E360 tree;
    void Create(G236S_0080E360 *s);
};
#pragma code_seg(".text$0080E360")
void G236M_0080E360::Create(G236S_0080E360 *s)
{
    G236O_0080E360 *p = 0;
    G236F_0080E360 *f = F90ddf1_0080E360();
    if (p) { G236O_0080E360 *t = p; p = 0; t->Rel(); }
    int id = s->f8;
    if (f->Get(id, 0x8bd4fc74, &p)) {
        p->V30(s);
        p->V3();
        int k = p->V6();
        G236O_0080E360 *q = p;
        if (q) q->AddRef();
        G236Pr_0080E360 pr;
        pr.key = k;
        pr.p = q;
        if (q) { q->AddRef(); q->Rel(); }
        G236R_0080E360 r = tree.insert_0080E070(&pr.key);
        if (q) q->Rel();
    }
    if (p) p->Rel();
}
#pragma code_seg()

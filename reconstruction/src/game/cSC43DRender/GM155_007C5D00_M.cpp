struct G155I_007C5D00 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); };
struct G155A_007C5D00 : G155I_007C5D00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void Fill(void *a, void *b); };
struct G155S_007C5D00 { int al; char *b; char *e; char *c; };
struct G155_007C5D00 {
    char pad[0x14];
    G155A_007C5D00 *a;
    G155I_007C5D00 *g;
    G155S_007C5D00 s;
    int padx;
    G155S_007C5D00 t;
    void Set(G155I_007C5D00 *p);
};
#pragma code_seg(".text$007C5D00")
void G155_007C5D00::Set(G155I_007C5D00 *p)
{
    if (p) p->AddRef();
    if (a) a->Release();
    if (g) g->Release();
    g = p;
    if (p) p->QI(0x73283c, (void**)&a);
    if (a) {
        a->Fill(&s, &t);
        return;
    }
    if (s.b != s.e) { *s.b = 0; s.e = s.b; }
    if (t.b != t.e) { *t.b = 0; t.e = t.b; }
}
#pragma code_seg()

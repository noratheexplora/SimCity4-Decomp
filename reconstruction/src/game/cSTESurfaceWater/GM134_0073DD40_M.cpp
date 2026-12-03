struct G134U_0073DD40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual unsigned S0C(); };
struct G134T_0073DD40 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual G134U_0073DD40 *S64(); };
struct G134S_0073DD40 { virtual bool QI(unsigned id, void **o); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void S1C(int a); };
void __cdecl G134_Wr_005D99A0(G134S_0073DD40 *s, void *p);
struct G134P_0073DD40 { void B_0073D090(unsigned x); };
struct G134C_0073DD40 {
    char pad[0x10];
    char *f10;
    void F(G134S_0073DD40 *s);
};
#pragma code_seg(".text$0073DD40")
void G134C_0073DD40::F(G134S_0073DD40 *s)
{
    s->S1C(1);
    G134_Wr_005D99A0(s, f10 ? f10 + 8 : 0);
    G134T_0073DD40 *t = 0;
    s->QI(0x6999a8fb, (void **)&t);
    G134T_0073DD40 *q = t;
    G134U_0073DD40 *u = 0;
    if (q) { q->Release(); u = q->S64(); }
    unsigned r = u ? u->S0C() : 0;
    ((G134P_0073DD40 *)((char *)this - 4))->B_0073D090(r);
}
#pragma code_seg()

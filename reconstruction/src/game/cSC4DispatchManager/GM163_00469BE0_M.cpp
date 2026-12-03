struct G163_O_00469BE0 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3(); virtual void v4(); 
    virtual void M14(unsigned v);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); 
    virtual void M2c(int v);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); 
    virtual void M40(int v);
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); 
    virtual void M84(void *o);
};
struct G163_L_00469BE0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G163_O_00469BE0 *o, int x); };
struct G163_T_00469BE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void M2c(int s); };
struct G163_M_00469BE0 { G163_O_00469BE0 *Ctor_009134D6(); };
void *__cdecl G163_New_009133DA(unsigned n);
struct G163_P_00469BE0 { int a; int b; int c; int d; char flag; char pad[0x28 - 0x11]; G163_T_00469BE0 *t; };
struct G163_B_00469BE0 {
    char pad[0x18]; G163_L_00469BE0 *l;
    bool Update(G163_P_00469BE0 *p, int state);
};
#pragma code_seg(".text$00469BE0")
bool G163_B_00469BE0::Update(G163_P_00469BE0 *p, int state)
{
    if (p->flag != (char)(state == 5)) {
        p->flag = (state == 5);
        void *m = G163_New_009133DA(0x2c);
        G163_O_00469BE0 *o = m ? ((G163_M_00469BE0 *)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->M14(p->flag ? 0xe94671ecu : 0xe94671edu);
        o->M84(this);
        o->M2c(p->a);
        o->M40(p->b);
        l->M10(o, 0);
        o->Release();
    }
    if (p->t) p->t->M2c(state);
    return true;
}
#pragma code_seg()

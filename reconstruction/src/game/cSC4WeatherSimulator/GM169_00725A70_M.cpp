struct G169T_00725A70 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void f14(int); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void f30(int); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f40(int); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void f54(int); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void f84(void*); };
struct G169M_00725A70 { G169T_00725A70 *Ctor_009134D6(); };
void *__cdecl G169_New_009133DA(unsigned n);
struct G169G_00725A70 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void add(G169T_00725A70*, int); };
extern G169G_00725A70 *DAT_00b43ccc;
struct G169_00725A70 {
    void F(int a, int b, int c, int d);
};
#pragma code_seg(".text$00725A70")
void G169_00725A70::F(int a, int b, int c, int d)
{
    G169G_00725A70 *g = DAT_00b43ccc;
    void *m = G169_New_009133DA(0x2c);
    G169T_00725A70 *o = m ? ((G169M_00725A70 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->f14(a);
    o->f30(b);
    o->f84(this);
    o->f40(c);
    o->f54(d);
    g->add(o, 0);
    o->Release();
}
#pragma code_seg()

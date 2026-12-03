struct G155Obj_0058E4E0 { virtual void q0(); virtual void AddRef(); virtual void Release(); virtual void q3(); virtual void q4(); virtual void Init(unsigned id); };
struct G155C_0058E4E0 { G155Obj_0058E4E0 *Ctor_009134D6(); };
void *__cdecl G155New_009133DA(unsigned n);
struct G155Mgr_0058E4E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Add(G155Obj_0058E4E0 *o, int f); };
struct G155Cfg_0058E4E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void Set(int a); };
struct G155Src_0058E4E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual bool Q(); virtual void w0(); virtual int Get(); };
extern G155Cfg_0058E4E0 *DAT_00b43dc4;
extern G155Mgr_0058E4E0 *DAT_00b43ccc;
struct G155_0058E4E0 {
    char pad[0xc78];
    G155Src_0058E4E0 *src;
    void Run();
};
#pragma code_seg(".text$0058E4E0")
void G155_0058E4E0::Run()
{
    if (!src->Q()) {
        int x = src->Get();
        if (DAT_00b43dc4) DAT_00b43dc4->Set(x);
        return;
    }
    if (DAT_00b43dc4) DAT_00b43dc4->Set(0);
    G155Mgr_0058E4E0 *m = DAT_00b43ccc;
    if (m) {
        void *mem = G155New_009133DA(0x2c);
        G155Obj_0058E4E0 *o = mem ? ((G155C_0058E4E0 *)mem)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->Init(0xc9f775bb);
        m->Add(o, 0);
        o->Release();
    }
}
#pragma code_seg()

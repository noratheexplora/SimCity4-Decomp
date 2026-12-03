struct G136C_00579480;
struct G136N_00579480 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void S14(unsigned);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();  virtual void S2c(int);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();  virtual void S84(G136C_00579480*);
    G136N_00579480* Ctor_009134D6();
};
struct G136M_00579480 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  virtual void Post10(G136N_00579480*, int); };
extern char DAT_00b43ccc[];
void* __cdecl New_009133DA(unsigned n);
struct G136C_00579480 {
    char pad[0xd8];
    int d8;
    void F(int v);
};
#pragma code_seg(".text$00579480")
void G136C_00579480::F(int v)
{
    if (d8 != v) {
        d8 = v;
        void* m = New_009133DA(0x2c);
        G136N_00579480* n;
        if (m) n = ((G136N_00579480*)m)->Ctor_009134D6(); else n = 0;
        n->AddRef();
        n->S14(0x49d15b72);
        n->S84(this);
        n->S2c(d8);
        (*(G136M_00579480**)DAT_00b43ccc)->Post10(n, 0);
        n->Release();
    }
}
#pragma code_seg()

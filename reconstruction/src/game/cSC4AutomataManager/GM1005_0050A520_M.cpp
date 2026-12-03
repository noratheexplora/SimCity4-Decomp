//@@block 0050A520
struct Cl227_0050A520 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void Cb(int a, int b); };
struct Ln227_0050A520 { Ln227_0050A520* next; Ln227_0050A520* prev; Cl227_0050A520* o; };
struct Fx227_0050A520 { char pad[0x10]; int f10; };
struct Gs227_0050A520 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual Fx227_0050A520* Get(); };
struct Gl227_0050A520 { char pad[0x30]; Gs227_0050A520* g; };
struct Tm227_0050A520 { void Get(int* a, int* b); };
extern Tm227_0050A520* DAT_00b43dd8;
extern Gl227_0050A520* DAT_00b21d74;
struct Am227_0050A520 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Set(bool b); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual bool Chk(int v);
    char pad[0x44 - 4]; Ln227_0050A520* head;
    char pad2[0x4c - 0x48]; char on;
    char pad3[0xa3c - 0x4d]; unsigned char lim;
    bool Run();
    bool Ge(int x) const { return x >= lim; }
};
#pragma code_seg(".text$0050A520")
bool Am227_0050A520::Run()
{
    int a, b;
    DAT_00b43dd8->Get(&a, &b);
    bool ge = Ge(a);
    // KEEP-WORSE (old draft tested on before the second condition)
    if (!ge)
    {
        ge = false;
        if (DAT_00b21d74 && DAT_00b21d74->g)
        {
            int id = DAT_00b21d74->g->Get()->f10;
            ge = Chk(id);
        }
    }
    if (ge)
    {
        if (!on)
        {
            Set(true);
        }
    }
    else
    {
        if (on)
        {
            Set(false);
        }
    }
    if (on)
    {
        for (Ln227_0050A520* n = head->next; n != head; n = n->next)
        {
            n->o->Cb(a, b);
        }
    }
    return true;
}
#pragma code_seg()







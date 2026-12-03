struct G134E_00777E50; struct G134D_00777E50; struct G134B_00777E50;
struct G134E_00777E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual bool S28(unsigned a, int z); };
struct G134D_00777E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G134E_00777E50 *S0C(); };
struct G134B_00777E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual unsigned S18(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual G134D_00777E50 *S2C(unsigned i); };
struct G134A_00777E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual G134B_00777E50 *S88(); };
extern G134A_00777E50 *DAT_00b43c94;
struct G134C_00777E50 {
    bool F(unsigned name);
};
#pragma code_seg(".text$00777E50")
bool G134C_00777E50::F(unsigned name)
{
    G134B_00777E50 *l = DAT_00b43c94->S88();
    unsigned n = l->S18();
    for (unsigned i = 0; i < n; i++) {
        if (l->S2C(i)->S0C()->S28(name, 0))
            return true;
    }
    return false;
}
#pragma code_seg()

//@@block 00777BD0
struct G186Msg_00777BD0_00777BD0 { unsigned type; unsigned a; unsigned b; };
struct G186X_00777BD0_00777BD0;
struct G186Y_00777BD0_00777BD0 { virtual void v0_00777BD0(); };
struct G186Z_00777BD0_00777BD0 {
  virtual void v0_00777BD0(); virtual void v1_00777BD0(); virtual void v2_00777BD0(); virtual void v3(); virtual void v4(); virtual void v5_00777BD0(); virtual void v6_00777BD0(); virtual void v7_00777BD0(); virtual void v8_00777BD0(); virtual void v9_00777BD0(); virtual void v10_00777BD0(); virtual void v11_00777BD0(); virtual void v12_00777BD0(); virtual void v13_00777BD0(); virtual void v14_00777BD0(); virtual void v15_00777BD0(); virtual void v16_00777BD0(); virtual void v17_00777BD0(); virtual void v18_00777BD0(); virtual void v19_00777BD0(); virtual void v20_00777BD0(); virtual void v21_00777BD0(); virtual void v22_00777BD0(); virtual void v23_00777BD0(); virtual void v24_00777BD0(); virtual void v25_00777BD0(); virtual void v26_00777BD0(); virtual void v27_00777BD0(); virtual void v28_00777BD0(); virtual void v29_00777BD0(); virtual void v30_00777BD0(); virtual void v31_00777BD0(); virtual void v32_00777BD0(); virtual void v33_00777BD0(); virtual void v34_00777BD0(); virtual void v35_00777BD0(); virtual void v36_00777BD0(); virtual void Take(G186X_00777BD0_00777BD0*);
};
struct G186X_00777BD0_00777BD0 {
  virtual void v0_00777BD0(); virtual void v1_00777BD0(); virtual void v2_00777BD0(); virtual void v3(); virtual void v4(); virtual void v5_00777BD0(); virtual G186Z_00777BD0_00777BD0* Owner();
};
struct G186X2_00777BD0_00777BD0 : G186X_00777BD0_00777BD0 {};
struct G186Wd_00777BD0_00777BD0 {
  virtual void v0_00777BD0(); virtual void v1_00777BD0(); virtual void v2_00777BD0(); virtual void v3(); virtual void v4(); virtual void v5_00777BD0(); virtual void v6_00777BD0(); virtual void v7_00777BD0(); virtual void v8_00777BD0(); virtual void v9_00777BD0(); virtual void v10_00777BD0(); virtual void v11_00777BD0(); virtual void v12_00777BD0(); virtual void v13_00777BD0(); virtual void v14_00777BD0(); virtual void v15_00777BD0(); virtual void v16_00777BD0(); virtual void v17_00777BD0(); virtual void v18_00777BD0(); virtual void v19_00777BD0(); virtual void v20_00777BD0(); virtual void v21_00777BD0(); virtual void v22_00777BD0(); virtual void v23_00777BD0(); virtual void v24_00777BD0(); virtual void v25_00777BD0(); virtual void v26_00777BD0(); virtual void v27_00777BD0(); virtual void v28_00777BD0(); virtual void v29_00777BD0(); virtual void v30_00777BD0(); virtual void v31_00777BD0(); virtual void v32_00777BD0(); virtual void v33_00777BD0(); virtual void v34_00777BD0(); virtual G186X_00777BD0_00777BD0* Find(int); virtual void v36_00777BD0(); virtual void v37_00777BD0(); virtual void v38_00777BD0(); virtual void v39_00777BD0(); virtual void v40_00777BD0(); virtual void v41_00777BD0(); virtual void v42_00777BD0(); virtual void v43_00777BD0(); virtual void v44_00777BD0(); virtual void v45_00777BD0(); virtual void v46_00777BD0(); virtual void v47_00777BD0(); virtual void v48_00777BD0(); virtual void v49_00777BD0(); virtual void v50_00777BD0(); virtual void v51_00777BD0(); virtual void v52_00777BD0(); virtual void v53_00777BD0(); virtual void v54_00777BD0(); virtual void v55_00777BD0(); virtual void v56_00777BD0(); virtual void v57_00777BD0(); virtual void v58_00777BD0(); virtual void v59_00777BD0(); virtual void v60_00777BD0(); virtual void v61_00777BD0(); virtual void v62_00777BD0(); virtual void v63_00777BD0(); virtual void v64_00777BD0(); virtual void v65_00777BD0(); virtual void v66_00777BD0(); virtual bool Chk(int);
};
struct G186Base_00777BD0_00777BD0 {
  virtual void v0_00777BD0(); virtual void v1_00777BD0(); virtual void v2_00777BD0(); virtual void v3(); virtual void v4(); virtual void v5_00777BD0(); virtual void A(); virtual void B(); virtual void C(unsigned);
};
struct G186H_00777BD0_00777BD0 : G186Base_00777BD0_00777BD0 {
    int f4, f8; G186Wd_00777BD0_00777BD0* f0c; int f10, f14; int f18;
    bool Do(G186Wd_00777BD0_00777BD0* w, G186Msg_00777BD0_00777BD0* m);
};
#pragma code_seg(".text$00777BD0")
bool G186H_00777BD0_00777BD0::Do(G186Wd_00777BD0_00777BD0* w, G186Msg_00777BD0_00777BD0* m)
{
    switch (m->type)
    {
        case 0x11:
        if ((!w->Chk(0x1000)) && (f18))
        {
            G186X_00777BD0_00777BD0* x = w->Find(f18);
            if (x)
            {
                x->Owner()->Take(x);
                return true;
            }
        }
        break;
        case 3:
        if (m->a == 0x287259f6)
        {
            C(m->b);
            break;
        }
        break;
        case 0xa2bf8ad5:
        f0c = w;
        A();
        return true;
        case 0xa2bf8ad6:
        f0c = 0;
        B();
        return true;
    }
    return false;
}
#pragma code_seg()

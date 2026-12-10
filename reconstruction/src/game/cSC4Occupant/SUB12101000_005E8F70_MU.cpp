struct G177_O_005E8F70_005E8F70;
struct G177_E_005E8F70_005E8F70 {
    virtual void v0_005E8F70();
    virtual void v1_005E8F70();
    virtual void v2_005E8F70();
    virtual void v3();
    virtual unsigned Count();
    virtual void v5_005E8F70();
    virtual void v6_005E8F70();
    virtual void v7_005E8F70();
    virtual void v8_005E8F70();
    virtual void v9_005E8F70();
    virtual void v10_005E8F70();
    virtual void v11_005E8F70();
    virtual void v12_005E8F70();
    virtual void v13_005E8F70();
    virtual void v14_005E8F70();
    virtual void v15_005E8F70();
    virtual void v16_005E8F70();
    virtual void v17_005E8F70();
    virtual void v18_005E8F70();
    virtual void v19_005E8F70();
    virtual void v20_005E8F70();
    virtual void v21_005E8F70();
    virtual void v22_005E8F70();
    virtual void v23_005E8F70();
    virtual void v24_005E8F70();
    virtual void v25_005E8F70();
    virtual void v26_005E8F70();
    virtual void v27_005E8F70();
    virtual void v28_005E8F70();
    virtual void v29_005E8F70();
    virtual void v30_005E8F70();
    virtual void v31_005E8F70();
    virtual void v32_005E8F70();
    virtual void v33_005E8F70();
    virtual void v34_005E8F70();
    virtual void v35_005E8F70();
    virtual void v36_005E8F70();
    virtual void v37_005E8F70();
    virtual void v38_005E8F70();
    virtual void v39_005E8F70();
    virtual void v40_005E8F70();
    virtual void v41_005E8F70();
    virtual void v42_005E8F70();
    virtual void v43_005E8F70();
    virtual void v44_005E8F70();
    virtual void v45_005E8F70();
    virtual void v46_005E8F70();
    virtual void v47_005E8F70();
    virtual void v48_005E8F70();
    virtual void v49_005E8F70();
    virtual void v50_005E8F70();
    virtual void v51_005E8F70();
    virtual void v52_005E8F70();
    virtual void v53_005E8F70();
    virtual void v54_005E8F70();
    virtual void v55_005E8F70();
    virtual void v56_005E8F70();
    virtual void v57_005E8F70();
    virtual void v58_005E8F70();
    virtual void v59_005E8F70();
    virtual void v60_005E8F70();
    virtual void v61_005E8F70();
    virtual void v62_005E8F70();
    virtual void v63_005E8F70();
    virtual void v64_005E8F70();
    virtual void v65_005E8F70();
    virtual void v66_005E8F70();
    virtual void v67_005E8F70();
    virtual void v68_005E8F70();
    virtual void v69_005E8F70();
    virtual void v70_005E8F70();
    virtual void v71_005E8F70();
    virtual void v72_005E8F70();
    virtual void v73_005E8F70();
    virtual void v74_005E8F70();
    virtual void v75_005E8F70();
    virtual void v76_005E8F70();
    virtual void v77_005E8F70();
    virtual void v78_005E8F70();
    virtual void v79_005E8F70();
    virtual void v80_005E8F70();
    virtual void v81_005E8F70();
    virtual void v82_005E8F70();
    virtual void v83_005E8F70();
    virtual void v84_005E8F70();
    virtual void v85_005E8F70();
    virtual void v86_005E8F70();
    virtual void v87_005E8F70();
    virtual void v88_005E8F70();
    virtual void v89_005E8F70();
    virtual void v90_005E8F70();
    virtual void v91_005E8F70();
    virtual void v92_005E8F70();
    virtual void v93_005E8F70();
    virtual void v94_005E8F70();
    virtual void v95_005E8F70();
    virtual void v96_005E8F70();
    virtual void v97_005E8F70();
    virtual void v98_005E8F70();
    virtual void v99_005E8F70();
    virtual void v100_005E8F70();
    virtual void v101_005E8F70();
    virtual void v102_005E8F70();
    virtual unsigned *GetArr();
};
struct G177_D_005E8F70_005E8F70 {
    virtual void v0_005E8F70();
    virtual void v1_005E8F70();
    virtual void v2_005E8F70();
    virtual void v3();
    virtual void v4();
    virtual G177_E_005E8F70_005E8F70 *Get();
};
struct G177_C_005E8F70_005E8F70 {
    virtual void v0_005E8F70();
    virtual void v1_005E8F70();
    virtual void v2_005E8F70();
    virtual void v3();
    virtual void v4();
    virtual void v5_005E8F70();
    virtual void v6_005E8F70();
    virtual void v7_005E8F70();
    virtual void v8_005E8F70();
    virtual G177_D_005E8F70_005E8F70 *Qry(unsigned id);
};
struct G177_B_005E8F70_005E8F70 {
    virtual void v0_005E8F70();
    virtual void v1_005E8F70();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5_005E8F70();
    virtual void v6_005E8F70();
    virtual G177_C_005E8F70_005E8F70 *Get();
};
struct G177_M_005E8F70_005E8F70 {
    virtual void v0_005E8F70();
    virtual void v1_005E8F70();
    virtual void v2_005E8F70();
    virtual bool Lookup(unsigned a, unsigned id, G177_B_005E8F70_005E8F70 **out, int z, int y);
};
extern G177_M_005E8F70_005E8F70 *DAT_00b43ca8_005E8F70;
#pragma code_seg(".text$005E8F70")
bool __cdecl F_005E8F70_005E8F70(unsigned g, unsigned id)
{
    G177_B_005E8F70_005E8F70 *b = 0;
    bool r = false;
    if (DAT_00b43ca8_005E8F70->Lookup(g, 0xa52160f5, &b, 0, 0))
    {
        G177_D_005E8F70_005E8F70 *d = b->Get()->Qry(0xaa1dd396);
        if (d)
        {
            G177_E_005E8F70_005E8F70 *e = d->Get();
            unsigned *a = e->GetArr();
            unsigned n = e->Count();
            for (unsigned i = 0; i < n; i++)
            {
                if (a[i] == id)
                {
                    r = true;
                    break;
                }
            }
        }
    }
    if (b)
    {
        b->Release();
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft never sets r (r = true after break is dead) so it always returns false, and it compares the array against the first argument; the original takes a second argument (the id searched for)

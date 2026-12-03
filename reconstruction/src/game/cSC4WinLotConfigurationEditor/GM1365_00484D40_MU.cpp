//@@block 00484D40
struct G125P_00484D40_00484D40 {
    char a, b; unsigned char rot; char c;
    float f4, f8, fc, f10, f14, f18, f1c;
};
struct G125E_00484D40_00484D40 {
    virtual void v0_00484D40(); virtual void v1_00484D40(); virtual void v2_00484D40(); virtual void v3(); virtual void v4(); virtual void v5_00484D40(); virtual void v6_00484D40(); virtual void v7_00484D40(); virtual void v8_00484D40(); virtual void v9_00484D40(); virtual void v10_00484D40(); virtual void v11_00484D40(); virtual void v12_00484D40(); virtual void v13_00484D40(); virtual void v14_00484D40(); virtual void v15_00484D40(); virtual void v16_00484D40(); virtual void v17_00484D40(); virtual void v18_00484D40(); virtual void v19_00484D40(); virtual void v20_00484D40(); virtual void v21_00484D40(); virtual void v22_00484D40(); virtual void v23_00484D40(); virtual void v24_00484D40(); virtual void v25_00484D40(); virtual void v26_00484D40(); virtual void v27_00484D40(); virtual void v28_00484D40(); virtual void v29_00484D40(); virtual void v30_00484D40(); virtual void v31_00484D40(); virtual void v32_00484D40(); virtual void v33_00484D40(); virtual void v34_00484D40(); virtual void v35_00484D40(); virtual void v36_00484D40(); virtual void v37_00484D40(); virtual void v38_00484D40(); virtual void v39_00484D40(); virtual void v40_00484D40(); virtual void v41_00484D40(); virtual void v42_00484D40(); virtual void v43_00484D40(); virtual void v44_00484D40(); virtual void v45_00484D40(); virtual void v46_00484D40(); virtual void v47_00484D40(); virtual void v48_00484D40(); virtual void v49_00484D40(); virtual void v50_00484D40(); virtual void v51_00484D40(); virtual void v52_00484D40(); virtual void v53_00484D40(); virtual void v54_00484D40(); virtual void v55_00484D40(); virtual void v56_00484D40(); virtual void v57_00484D40(); virtual void v58_00484D40(); virtual void v59_00484D40(); virtual void v60_00484D40(); virtual void v61_00484D40(); virtual void v62_00484D40(); virtual void v63_00484D40(); virtual void v64_00484D40(); virtual void v65_00484D40(); virtual void v66_00484D40(); virtual void v67_00484D40(); virtual void v68_00484D40(); virtual void v69_00484D40(); virtual void v70_00484D40(); virtual void v71_00484D40(); virtual void v72_00484D40(); virtual void v73_00484D40(); virtual void v74_00484D40(); virtual void v75_00484D40(); virtual void v76_00484D40(); virtual void v77_00484D40(); virtual void v78_00484D40(); virtual void v79_00484D40(); virtual void v80_00484D40(); virtual void v81_00484D40(); virtual void v82_00484D40(); virtual void v83_00484D40(); virtual void v84_00484D40(); virtual void v85_00484D40(); virtual void v86_00484D40(); virtual void v87_00484D40(); virtual void v88_00484D40(); virtual void v89_00484D40(); virtual void v90_00484D40(); virtual void v91_00484D40(); 
    virtual void Redraw_00484D40();
    char pad[0x12c - 0x174 + 0x174];
    void SetTitle_00484D40();
    void Draw_00484D40();
    void F(G125P_00484D40_00484D40 *p, int, int);
};
#pragma code_seg(".text$00484D40")
void G125E_00484D40_00484D40::F(G125P_00484D40_00484D40 *p, int, int)
{
    unsigned char* pr = &p->rot;
    *pr = (unsigned char)(*pr + 1) % 4;
    float w0 = p->f10 - p->f18;
    float h = (p->f14 - p->f1c) * 0.5f;
    p->f18 = p->f4 - h;
    float w = w0 * 0.5f;
    p->f1c = p->fc - w;
    p->f10 = h + p->f4;
    p->f14 = w + p->fc;
    *((char *)this + 0x12c) = 1;
    SetTitle_00484D40();
    Draw_00484D40();
    Redraw_00484D40();
}
#pragma code_seg()







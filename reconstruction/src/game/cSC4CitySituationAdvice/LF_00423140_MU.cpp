struct G193_Mgr_00423140_00423140 {
	virtual void v00_00423140(); virtual void v01_00423140(); virtual void v02_00423140(); virtual void v03_00423140(); virtual void v04_00423140();
	virtual void v05_00423140(); virtual void v06_00423140(); virtual void v07_00423140(); virtual void v08_00423140(); virtual void v09_00423140();
	virtual void v10_00423140(); virtual void v11_00423140(); virtual void v12_00423140(); virtual void v13_00423140(); virtual void v14_00423140();
	virtual void v15_00423140(); virtual void v16_00423140(); virtual void v17_00423140(); virtual void v18_00423140(); virtual void v19_00423140();
	virtual void v20_00423140(); virtual void v21_00423140(); virtual void v22_00423140(); virtual void v23_00423140(); virtual void v24_00423140();
	virtual void v25_00423140(); virtual void v26_00423140(); virtual void v27_00423140(); virtual void v28_00423140(); virtual void v29_00423140();
	virtual void v30_00423140(); virtual void v31_00423140(); virtual void v32_00423140(); virtual void v33_00423140(); virtual void v34_00423140();
	virtual void v35_00423140(); virtual void v36_00423140(); virtual void v37_00423140(); virtual void v38_00423140(); virtual void v39_00423140();
	virtual void v40_00423140(); virtual void v41_00423140(); virtual void v42_00423140(); virtual void v43_00423140(); virtual void v44_00423140();
	virtual void v45_00423140(); virtual void v46_00423140(); virtual void v47_00423140(); virtual void v48_00423140(); virtual void v49_00423140();
	virtual void v50_00423140(); virtual void v51_00423140(); virtual void v52_00423140(); virtual void v53_00423140(); virtual void v54_00423140();
	virtual void v55_00423140(); virtual void v56_00423140(); virtual void v57_00423140(); virtual void v58_00423140(); virtual void v59_00423140();
	virtual void v60_00423140(); virtual void v61_00423140(); virtual void v62_00423140(); virtual void v63_00423140(); virtual void v64_00423140();
	virtual void v65_00423140(); virtual void v66_00423140(); virtual void v67_00423140(); virtual void v68_00423140(); virtual void v69_00423140();
	virtual void v70_00423140(); virtual void v71_00423140(); virtual void v72_00423140(); virtual void v73_00423140(); virtual void v74_00423140();
	virtual void v75_00423140(); virtual void v76_00423140(); virtual void v77_00423140(); virtual void v78_00423140(); virtual void v79_00423140();
	virtual void v80_00423140(); virtual void v81_00423140(); virtual void v82_00423140(); virtual void v83_00423140(); virtual void v84_00423140();
	virtual void v85_00423140(); virtual void v86_00423140(); virtual void v87_00423140(); virtual void v88_00423140(); virtual void v89_00423140();
	virtual void v90_00423140();
	virtual float GetF91();
	virtual void v92_00423140();
	virtual int GetI93();
};
extern G193_Mgr_00423140_00423140 *DAT_00b43cec_00423140;
extern const float DAT_00a81054_00423140;
struct G193_00423140_00423140 {
	char pad[0xd0];
	float f;
	virtual float GetMaxTargetDistance();
};
#pragma code_seg(".text$00423140")
float G193_00423140_00423140::GetMaxTargetDistance()
{
    if (f > DAT_00a81054_00423140)
    {
        return f;
    }
    G193_Mgr_00423140_00423140 *m = DAT_00b43cec_00423140;
    return m->GetF91() * (float)DAT_00b43cec_00423140->GetI93();
}
#pragma code_seg()

//@@block 00483920
#include <vector>
typedef std::vector<unsigned long> G212_V_00483920_00483920;
struct G212_C_00483920_00483920 {
    virtual void v0_00483920(); virtual void v1_00483920(); virtual void v2_00483920(); virtual void v3(); virtual void v4(); virtual void v5_00483920(); virtual void v6_00483920(); virtual void v7_00483920(); virtual void v8_00483920(); virtual void v9_00483920(); virtual void v10_00483920(); virtual void v11_00483920(); virtual void v12_00483920(); virtual void v13_00483920(); virtual void v14_00483920(); virtual void v15_00483920(); virtual void v16_00483920(); virtual void v17_00483920(); virtual void v18_00483920(); virtual void v19_00483920(); virtual void v20_00483920(); virtual void v21_00483920(); virtual void v22_00483920(); virtual void v23_00483920(); virtual void v24_00483920(); virtual void v25_00483920(); virtual void v26_00483920(); virtual void v27_00483920(); virtual void v28_00483920(); virtual void v29_00483920(); virtual void v30_00483920(); virtual void v31_00483920(); virtual void v32_00483920(); virtual void v33_00483920(); virtual void v34_00483920(); virtual void v35_00483920(); virtual void v36_00483920(); virtual void v37_00483920(); virtual void v38_00483920(); virtual void v39_00483920(); virtual void v40_00483920(); virtual void v41_00483920(); virtual void v42_00483920(); virtual void v43_00483920(); virtual void v44_00483920(); virtual void v45_00483920(); virtual void v46_00483920(); virtual void v47_00483920(); virtual void v48_00483920(); virtual void v49_00483920(); virtual void v50_00483920(); virtual void v51_00483920(); virtual void v52_00483920(); virtual void v53_00483920(); virtual void v54_00483920(); virtual void v55_00483920(); virtual void v56_00483920(); virtual void v57_00483920(); virtual void v58_00483920(); virtual void v59_00483920(); virtual void v60_00483920(); virtual void v61_00483920(); virtual void v62_00483920(); virtual void v63_00483920(); virtual void v64_00483920(); virtual void v65_00483920(); virtual void v66_00483920(); virtual void v67_00483920(); virtual void v68_00483920(); virtual void v69_00483920(); virtual void v70_00483920(); virtual void v71_00483920(); virtual void v72_00483920(); virtual void v73_00483920(); virtual void v74_00483920(); virtual void v75_00483920(); virtual void v76_00483920(); virtual void v77_00483920(); virtual void v78_00483920(); virtual void v79_00483920(); virtual void v80_00483920(); virtual void v81_00483920(); virtual void v82_00483920(); virtual void v83_00483920(); virtual void v84_00483920(); virtual void Slot_00483920(int a, int b);
    char pad[0x144 - 4];
    int id;
    char pad2[0x19c - 0x148];
    int flag;
    G212_V_00483920_00483920 vec;
    char Q_004827d0_00483920(G212_V_00483920_00483920 *v, int z);
    void F();
};
#pragma code_seg(".text$00483920")
void G212_C_00483920_00483920::F()
{
    if (flag != 1) {
        vec.clear();
        if (Q_004827d0_00483920(&vec, 0) && !vec.empty()) {
            flag = 1;
            Slot_00483920(id, 1);
        }
    }
}
#pragma code_seg()














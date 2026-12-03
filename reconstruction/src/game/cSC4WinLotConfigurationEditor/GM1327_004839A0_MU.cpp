//@@block 004839A0
char *__cdecl G146mv_004839A0_004839A0(char *d, const char *s, unsigned n);
char *__cdecl G146mv_004839A0_004839A0(char *d, const char *s, unsigned n);
static char *G146cp_004839A0_004839A0(char *first, char *last, char *res)
{
    if (first == last) return res;
    unsigned n = last - first;
    return G146mv_004839A0_004839A0(res, first, n) + n;
}
#include <vector>
typedef std::vector<unsigned long> G146Sub_004839A0_004839A0;
struct G146P_004839A0_004839A0 {
    virtual void v0_004839A0();
    virtual void v1_004839A0();
    virtual void v2_004839A0();
    virtual void v3();
    virtual void v4();
    virtual void v5_004839A0();
    virtual void v6_004839A0();
    virtual void v7_004839A0();
    virtual void v8_004839A0();
    virtual void v9_004839A0();
    virtual void v10_004839A0();
    virtual void v11_004839A0();
    virtual void v12_004839A0();
    virtual void v13_004839A0();
    virtual void v14_004839A0();
    virtual void v15_004839A0();
    virtual void v16_004839A0();
    virtual void v17_004839A0();
    virtual void v18_004839A0();
    virtual void v19_004839A0();
    virtual void v20_004839A0();
    virtual void v21_004839A0();
    virtual void v22_004839A0();
    virtual void v23_004839A0();
    virtual void v24_004839A0();
    virtual void v25_004839A0();
    virtual void v26_004839A0();
    virtual void v27_004839A0();
    virtual void v28_004839A0();
    virtual void v29_004839A0();
    virtual void v30_004839A0();
    virtual void v31_004839A0();
    virtual void v32_004839A0();
    virtual void v33_004839A0();
    virtual void v34_004839A0();
    virtual void v35_004839A0();
    virtual void v36_004839A0();
    virtual void v37_004839A0();
    virtual void v38_004839A0();
    virtual void v39_004839A0();
    virtual void v40_004839A0();
    virtual void v41_004839A0();
    virtual void v42_004839A0();
    virtual void v43_004839A0();
    virtual void v44_004839A0();
    virtual void v45_004839A0();
    virtual void v46_004839A0();
    virtual void v47_004839A0();
    virtual void v48_004839A0();
    virtual void v49_004839A0();
    virtual void v50_004839A0();
    virtual void v51_004839A0();
    virtual void v52_004839A0();
    virtual void v53_004839A0();
    virtual void v54_004839A0();
    virtual void v55_004839A0();
    virtual void v56_004839A0();
    virtual void v57_004839A0();
    virtual void v58_004839A0();
    virtual void v59_004839A0();
    virtual void v60_004839A0();
    virtual void v61_004839A0();
    virtual void v62_004839A0();
    virtual void v63_004839A0();
    virtual void v64_004839A0();
    virtual void v65_004839A0();
    virtual void v66_004839A0();
    virtual void v67_004839A0();
    virtual void v68_004839A0();
    virtual void v69_004839A0();
    virtual void v70_004839A0();
    virtual void v71_004839A0();
    virtual void v72_004839A0();
    virtual void v73_004839A0();
    virtual void v74_004839A0();
    virtual void v75_004839A0();
    virtual void v76_004839A0();
    virtual void v77_004839A0();
    virtual void v78_004839A0();
    virtual void v79_004839A0();
    virtual void v80_004839A0();
    virtual void v81_004839A0();
    virtual void v82_004839A0();
    virtual void v83_004839A0();
    virtual void v84_004839A0();
    virtual void Notify(int id, int f);
    char pad0[0x148 - 4];
    int id;
    char pad1[0x19c - 0x14c];
    int state;
    G146Sub_004839A0_004839A0 s;
    bool Chk_004839A0(G146Sub_004839A0_004839A0 *p, int z);
    void F();
};
#pragma code_seg(".text$004839A0")
void G146P_004839A0_004839A0::F()
{
    if (state != 2)
    {
        s.clear();
        if (Chk_004839A0(&s, 0) && !s.empty())
        {
            state = 2;
            Notify(id, 1);
        }
    }
}
#pragma code_seg()






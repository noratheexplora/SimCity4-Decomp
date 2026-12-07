//@@block 005FC210
#include <vector>
struct cISC4Lua_005FC210 {
    virtual void v00_005FC210(); virtual void v01_005FC210(); virtual void v02_005FC210(); virtual void v03_005FC210();
    virtual void v04_005FC210(); virtual void v05_005FC210(); virtual void v06_005FC210(); virtual void v07_005FC210();
    virtual void v08_005FC210(); virtual void v09_005FC210(); virtual void v10_005FC210();
    virtual void Pop(int n);                     // 0x2c
    virtual void v12_005FC210(); virtual void v13_005FC210(); virtual void v14_005FC210(); virtual void v15_005FC210();
    virtual void v16_005FC210(); virtual void v17_005FC210(); virtual void v18_005FC210(); virtual void v19_005FC210();
    virtual void v20_005FC210(); virtual void v21_005FC210(); virtual void v22_005FC210();
    virtual float ToNumber(int idx);             // 0x5c
    virtual void v24_005FC210(); virtual void v25_005FC210(); virtual void v26_005FC210(); virtual void v27_005FC210();
    virtual void v28_005FC210(); virtual void v29_005FC210(); virtual void v30_005FC210(); virtual void v31_005FC210();
    virtual void v32_005FC210(); virtual void v33_005FC210(); virtual void v34_005FC210(); virtual void v35_005FC210();
    virtual void v36_005FC210(); virtual void v37_005FC210(); virtual void v38_005FC210(); virtual void v39_005FC210();
    virtual void RawGetI(int idx, int n);        // 0xa0
    virtual void v41_005FC210(); virtual void v42_005FC210(); virtual void v43_005FC210(); virtual void v44_005FC210();
    virtual void v45_005FC210(); virtual void v46_005FC210(); virtual void v47_005FC210(); virtual void v48_005FC210();
    virtual void v49_005FC210(); virtual void v50_005FC210(); virtual void v51_005FC210(); virtual void v52_005FC210();
    virtual void v53_005FC210(); virtual void v54_005FC210(); virtual void v55_005FC210(); virtual void v56_005FC210();
    virtual void v57_005FC210(); virtual void v58_005FC210(); virtual void v59_005FC210(); virtual void v60_005FC210();
    virtual void v61_005FC210(); virtual void v62_005FC210(); virtual void v63_005FC210();
    virtual int GetN(int idx);                   // 0x100
    virtual void v65_005FC210(); virtual void v66_005FC210(); virtual void v67_005FC210(); virtual void v68_005FC210();
    virtual void v69_005FC210(); virtual void v70_005FC210(); virtual void v71_005FC210();
    virtual bool IsTable(int idx);               // 0x120
    virtual void v73_005FC210();
    virtual bool IsNil(int idx);                 // 0x128
};
struct UIntVector_005FC210 : std::vector<unsigned long> {
    void resize(size_type n, const unsigned long &x);
};
__forceinline int FastRound_005FC210(float f)
{
    float t = f + 12582912.0f;
    return *(int *)&t - 0x4B400000;
}
#pragma code_seg(".text$005FC210")
bool GetIntArray_005FC210(cISC4Lua_005FC210 *L, UIntVector_005FC210 &v, int idx)
{
    if (!L->IsTable(idx))
    {
        v.clear();
        v.push_back((int)L->ToNumber(idx));
        return true;
    }
    int n = L->GetN(idx);
    if (n > 0)
    {
        v.resize(n, (unsigned long)0);
        for (int i = 1; i <= n; i++)
        {
            L->RawGetI(idx, i);
            if (!L->IsNil(-1))
                v[i - 1] = FastRound_005FC210(L->ToNumber(-1));
            L->Pop(1);
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave28-a; model claude-opus-5-5

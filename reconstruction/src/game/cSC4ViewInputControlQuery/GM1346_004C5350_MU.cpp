//@@block 004C5350
struct Svc1346_004C5350_004C5350 {
    virtual void v0_004C5350(); virtual void v1_004C5350(); virtual void v2_004C5350(); virtual void v3(); virtual void v4(); virtual void v5_004C5350();
    virtual void v6_004C5350(); virtual void v7_004C5350(); virtual void v8_004C5350(); virtual void v9_004C5350(); virtual void v10_004C5350(); virtual void v11_004C5350();
    virtual void v12_004C5350(); virtual void v13_004C5350(); virtual void v14_004C5350(); virtual void v15_004C5350(); virtual void v16_004C5350(); virtual void v17_004C5350();
    virtual void v18_004C5350(); virtual void v19_004C5350(); virtual void v20_004C5350(); virtual void v21_004C5350(); virtual void v22_004C5350(); virtual void v23_004C5350();
    virtual void v24_004C5350(); virtual void v25_004C5350(); virtual void v26_004C5350(); virtual void v27_004C5350(); virtual void v28_004C5350(); virtual void v29_004C5350();
    virtual void v30_004C5350(); virtual void v31_004C5350(); virtual void v32_004C5350(); virtual void v33_004C5350(); virtual void v34_004C5350(); virtual void v35_004C5350();
    virtual void v36_004C5350(); virtual void v37_004C5350(); virtual void v38_004C5350(); virtual void v39_004C5350(); virtual void v40_004C5350(); virtual void v41_004C5350();
    virtual void v42_004C5350(); virtual void v43_004C5350(); virtual void v44_004C5350();
    virtual float *Get(int *out, int k);
};
extern Svc1346_004C5350_004C5350 *DAT_00b43da0_004C5350;
bool __cdecl Callee1346_004C3CA0_004C5350(void *a, void *b, float c);
#pragma code_seg(".text$004C5350")
bool __cdecl Fn1346_004C5350_004C5350(void *a, void *b, bool c, int k)
{
    if (c) {
        int loc;
        *(float *)&c = *DAT_00b43da0_004C5350->Get(&loc, k);
        return Callee1346_004C3CA0_004C5350(a, b, *(float *)&c);
    }
    return true;
}
#pragma code_seg()

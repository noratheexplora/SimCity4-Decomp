extern const float DAT_00b0d584;
struct G107_00740850 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void Set(float f);
    char pad[0x7c - 4];
    float level;
    void ChangeSeaLevel(bool up);
};
#pragma code_seg(".text$00740850")
void G107_00740850::ChangeSeaLevel(bool up) {
    if (up) Set(level + DAT_00b0d584);
    else Set(level - DAT_00b0d584);
}
#pragma code_seg()

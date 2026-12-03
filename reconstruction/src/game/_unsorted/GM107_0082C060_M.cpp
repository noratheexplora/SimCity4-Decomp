extern const float DAT_00a84d2c;
struct G107_0082C060 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void Draw(int a, float *p, int b);
    void Line(int x1, int y1, int x2, int y2);
};
#pragma code_seg(".text$0082C060")
void G107_0082C060::Line(int x1, int y1, int x2, int y2) {
    float p[4];
    p[0] = (float)x1 + DAT_00a84d2c;
    p[1] = (float)y1 + DAT_00a84d2c;
    p[2] = (float)x2 + DAT_00a84d2c;
    p[3] = (float)y2 + DAT_00a84d2c;
    Draw(1, p, 2);
}
#pragma code_seg()

//@@block 0082EA60
struct cFloatVector_0082EA60 {
    float *mStart; float *mFinish; float *mEnd;
    void resize(unsigned int n, const float &x);
    float &operator[](unsigned int i) { return mStart[i]; }
};
struct cGZDrawContextEA_0082EA60 {
    virtual void v00_0082EA60(); virtual void v01_0082EA60(); virtual void v02_0082EA60(); virtual void v03_0082EA60(); virtual void v04_0082EA60(); virtual void v05_0082EA60(); virtual void v06_0082EA60(); virtual void v07_0082EA60();
    virtual void v08_0082EA60(); virtual void v09_0082EA60(); virtual void v0a_0082EA60(); virtual void v0b_0082EA60(); virtual void v0c_0082EA60(); virtual void v0d_0082EA60(); virtual void v0e_0082EA60(); virtual void v0f_0082EA60();
    virtual void v10_0082EA60(); virtual void v11_0082EA60(); virtual void v12_0082EA60(); virtual void v13_0082EA60(); virtual void v14_0082EA60(); virtual void v15_0082EA60(); virtual void v16_0082EA60(); virtual void v17_0082EA60();
    virtual void v18_0082EA60(); virtual void v19_0082EA60(); virtual void v1a_0082EA60(); virtual void v1b_0082EA60(); virtual void v1c_0082EA60(); virtual void v1d_0082EA60(); virtual void v1e_0082EA60(); virtual void v1f_0082EA60();
    virtual void v20_0082EA60(); virtual void v21_0082EA60(); virtual void v22_0082EA60(); virtual void v23_0082EA60(); virtual void v24_0082EA60(); virtual void v25_0082EA60(); virtual void v26_0082EA60(); virtual void v27_0082EA60();
    virtual void v28_0082EA60(); virtual void v29_0082EA60(); virtual void v2a_0082EA60(); virtual void v2b_0082EA60(); virtual void v2c_0082EA60();
    virtual void DirectDrawPoints_0082EA60(int, float *, int);       // +0xb4
    int pad04[10];
    float mOffsetX;   // +0x2c
    float mOffsetY;   // +0x30
    int pad34[24];
    cFloatVector_0082EA60 mPoints;  // +0x94
    void DrawPoints(int kind, const float *pts, int count);
};

#pragma code_seg(".text$0082EA60")
void cGZDrawContextEA_0082EA60::DrawPoints(int kind, const float *pts, int count)
{
    mPoints.resize(count * 2, 0.0f);
    for (int i = 0; i < count; i++) {
        mPoints[i * 2] = pts[i * 2] + mOffsetX;
        mPoints[i * 2 + 1] = pts[i * 2 + 1] + mOffsetY;
    }
    DirectDrawPoints_0082EA60(kind, &mPoints[0], count);
}
#pragma code_seg()



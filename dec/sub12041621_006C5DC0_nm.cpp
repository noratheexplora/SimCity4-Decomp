float __cdecl LenLine_5dc0(const float* a, const float* b);
struct T_5dc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual float H(int x, int y, int p);
    float F(int* r, int p3);
};
#pragma code_seg(".text$006C5DC0")
float T_5dc0::F(int* r, int p3)
{
    float pmx[3];
    float pmn[3];
    int x = r[0];
    int y0 = r[1];
    int xe = r[2] + 1;
    int ye = r[3] + 1;
    float mn = 3.4028235e+38f;
    float mx = -3.4028235e+38f;
    for (; x <= xe; x++)
    {
        for (int y = y0; y <= ye; y++)
        {
            float h = H(x, y, p3);
            if (mn > h)
            {
                mn = h;
                pmn[0] = (float)x;
                pmn[1] = (float)y;
            }
            if (mx < h)
            {
                mx = h;
                pmx[0] = (float)x;
                pmx[1] = (float)y;
            }
        }
    }
    float len = LenLine_5dc0(pmn, pmx);
    if (len == 0.0f)
        return 0.0f;
    if (len > 6.0f) len *= 0.25f;
    if (len > 5.0f) len *= 0.3f;
    if (len > 4.0f)
        return (mx - mn) / (len * 0.35f);
    if (len > 3.0f) len *= 0.4f;
    return (mx - mn) / len;
}
#pragma code_seg()
// submitted: draft2-b; model claude-opus-5-5
// improves: 006C5DC0

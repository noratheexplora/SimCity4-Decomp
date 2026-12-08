//@@block 00665990
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cGZWinColorPicker2 {
    V64 V16 V4 V4 V1 V1 V1 V1 virtual void Redraw();
    char p4[0xd4];
    unsigned char bd8, bd9;
    char pda[2];
    int dc[4];
    float mec, mf0;
    char pf4[0x104 - 0xf4];
    int m104, m108, m10c, m110;
    int m114;
    char PointToAlphaHue(int x, int y, int *out, int z);
    int ComputeColor(int *c, float a, float b);
    void GZSetCapture();
    __forceinline char PointToSatVal(int x, int y)
    {
        if (x < m104 || y < m108 || x >= m10c || y >= m110) return 0;
        float fx = (float)(x - m104) / (m10c - m104 - 1);
        float fy = (float)(y - m108) / (m110 - m108 - 1);
        float half = fx * 0.5f;
        if (fy < half || 1.0f - half < fy) return 0;
        float v;
        mec = fx;
        if (fx < 0.0f) {
            mec = 0.0f;
        } else if (fx > 1.0f) {
            mec = 1.0f;
            mf0 = 0.0f;
            return 1;
        } else if (!(fx < 1.0f)) {
            goto zero;
        }
        v = (fy - half) / (1.0f - fx);
        mf0 = v;
        if (v < 0.0f) {
        zero:
            mf0 = 0.0f;
        } else if (v > 1.0f) {
            mf0 = 1.0f;
        }
        return 1;
    }
    char GZOnMouseDownL(int x, int y, int flags);
};
#pragma code_seg(".text$00665990")
char cGZWinColorPicker2::GZOnMouseDownL(int x, int y, int flags)
{
    if ((bd8 = PointToAlphaHue(x, y, dc, 0)) != 0 || (bd9 = PointToSatVal(x, y)) != 0)
    {
        m114 = ComputeColor(dc, mec, mf0);
        Redraw();
        GZSetCapture();
    }
    return 1;
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5
// fixes-bug: draft returns before m114 = ComputeColor(...) (dead code) and skips bd8 store order; original stores bd8, then bd9 = PointToSatVal, then ComputeColor/Redraw/SetCapture
// improves: 00665990

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRect { int l, t, r, b;
  bool Contains(int x, int y) const { return x >= l && y >= t && x < r && y < b; }
  int W() const { return r - l; } int H() const { return b - t; } };
struct cGZWinColorPicker2 {
    V64 V16 V4 V4 V1 V1 V1 V1 virtual void InvalidateSelfAndParents();
    char pad_0x4[0xd4];
    bool alphaHueDrag, satValDrag;
    char pad_0xda[2];
    float color[4];
    float sat, val;
    char pad_0xf4[0x104 - 0xf4];
    IRect satValRect;
    int colorValue;
    bool PointToAlphaHue(int x, int y, float *c, bool force);
    int ComputeColor(const float *c, float s, float v);
    bool GZSetCapture();
    // 0x00665130, not byte-verified here: the mouse handler expands it with clamp = false
    bool PointToSatVal(int x, int y, float *saturation, float *value, bool clamp) const
    {
        if (!satValRect.Contains(x, y) && !clamp)
            return false;
        float column = (float)(x - satValRect.l) / (satValRect.W() - 1);
        float row = (float)(y - satValRect.t) / (satValRect.H() - 1);
        if (!clamp && (row < column * 0.5f || row > 1.0f - column * 0.5f))
            return false;
        *saturation = column;
        if (column < 0.0f)
            *saturation = 0.0f;
        else if (column > 1.0f)
        {
            *saturation = 1.0f;
            *value = 0.0f;
            return true;
        }
        if (!(column < 1.0f))
        {
            *value = 0.0f;
            return true;
        }
        float v = (row - column * 0.5f) / (1.0f - column);
        *value = v;
        if (v < 0.0f)
            *value = 0.0f;
        else if (v > 1.0f)
            *value = 1.0f;
        return true;
    }
    bool GZOnMouseDownL(int x, int y, int flags);
};
#pragma code_seg(".text$00665990")
bool cGZWinColorPicker2::GZOnMouseDownL(int x, int y, int flags)
{
    if ((alphaHueDrag = PointToAlphaHue(x, y, color, false)) != 0 || (satValDrag = PointToSatVal(x, y, &sat, &val, false)) != 0)
    {
        colorValue = ComputeColor(color, sat, val);
        InvalidateSelfAndParents();
        GZSetCapture();
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00665990

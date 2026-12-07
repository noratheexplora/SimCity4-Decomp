//@@block 007C0390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IImg_007C0390 { V4 V4 V4 V1 V1 virtual unsigned W(); virtual unsigned H(); };
struct Rect_007C0390 { int l, t, r, b; __forceinline void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; } };
struct BMPView_007C0390 {
    V16 V16 V4 V4 V1 virtual unsigned VW_007C0390(); virtual unsigned VH_007C0390();
    char p4[0xfc - 4]; char img[4]; int p100; float fmin, fmax; int p10c; int centered;
    float zoom; Rect_007C0390 rc; int sx, sy;
    void CalculateAllMetrics();
};
#pragma code_seg(".text$007C0390")
void BMPView_007C0390::CalculateAllMetrics()
{
    IImg_007C0390 *im = (IImg_007C0390 *)img;
    unsigned w = im->W();
    unsigned h = im->H();
    unsigned vw = VW_007C0390();
    unsigned vh = VH_007C0390();
    if (w && h) {
        if (zoom < fmin) zoom = fmin;
        else if (zoom > fmax) zoom = fmax;
        float sw = (float)w * zoom;
        int iw = (int)sw;
        if ((unsigned)iw <= vw) {
            if (!centered) sx = 0;
            else sx = w >> 1;
        } else if (!centered) {
            float d = sw - (float)vw;
            if ((float)sx > d) sx = (int)d;
            if (sx < 0) sx = 0;
        } else {
            unsigned hv = vw >> 1;
            float d = sw - (float)hv;
            if ((float)sx > d) sx = (int)d;
            if ((unsigned)sx < hv) sx = hv;
        }
        float sh = (float)h * zoom;
        int ih = (int)sh;
        if ((unsigned)ih <= vh) {
            if (!centered) sy = 0;
            else sy = h >> 1;
        } else if (!centered) {
            float d = sh - (float)vh;
            if ((float)sy > d) sy = (int)d;
            if (sy < 0) sy = 0;
        } else {
            unsigned hv = vh >> 1;
            float d = sh - (float)hv;
            if ((float)sy > d) sy = (int)d;
            if ((unsigned)sy < hv) sy = hv;
        }
        if (!centered) {
            rc.r = iw;
            rc.l = 0;
            rc.t = 0;
            rc.b = ih;
            rc.Offset(-sx, -sy);
        } else {
            rc.l = (vw >> 1) - iw / 2;
            rc.t = (vh >> 1) - ih / 2;
            rc.r = (int)((float)rc.l + sw);
            rc.b = (int)((float)rc.t + sh);
            rc.Offset((w >> 1) - sx, (h >> 1) - sy);
        }
    }
}
#pragma code_seg()





// submitted: wave13-b; model claude-opus-5-5

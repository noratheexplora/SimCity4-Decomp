#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct Cam_004BC870 { D16(a) D16(b) D4(c) virtual bool Pick(int a, int b, float *out, int c); };
struct Sub_004BC870 { char c[4]; void Mark(int x, int y); };
struct L_004BC870 {
    char pad[0x1c];
    Cam_004BC870 *cam;
    char pad2[0x34 - 0x20];
    float scale;
    volatile int cx, cy;
    Sub_004BC870 sub;
    int sel;
    int stride;
    char pad3[0x50 - 0x4c];
    char *grid;
    void Capture_005fb130();
    void Refresh_004bc4d0();
    bool OnMouseDownL(int x, int y, unsigned flags);
};
#pragma code_seg(".text$004BC870")
bool L_004BC870::OnMouseDownL(int x, int y, unsigned flags)
{
    float v[3];
    if (!(cam->Pick(x, y, v, 0)))
    {
        return true;
    }
    Capture_005fb130();
    cx = -1;
    cy = -1;
    int ix = (int)(v[0] * scale);
    int iy = (int)(v[2] * scale);
    cx = ix;
    cy = iy;
    sel = (*(char * volatile*)&grid)[iy * stride + ix] != 0;
    sub.Mark(ix, iy);
    Refresh_004bc4d0();
    return true;
}
#pragma code_seg()

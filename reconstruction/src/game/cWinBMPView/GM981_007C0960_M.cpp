//@@block 007C0960
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct View981a {
    V16 V16 V4 V4 V1
    virtual unsigned W();
    virtual unsigned H();
    V16 V16 V16 V1
    virtual void Refresh();
    void CalculateAllMetrics();
};
struct Img981a {
    V4 V4 V4 V1 V1
    virtual unsigned W();
    virtual unsigned H();
    int m4[4]; int m14; float m18; int m1c[4]; int m2c; int m30;
    bool SetCenter(int x, int y);
};
#pragma code_seg(".text$007C0960")
bool Img981a::SetCenter(int x, int y)
{
    unsigned w = W();
    unsigned h = H();
    View981a *v = (View981a *)((char *)this - 0xfc);
    if (w < v->W() && h < v->H()) return false;
    if (x < 0 || (unsigned)x >= W()) return false;
    if (y < 0 || (unsigned)y >= H()) return false;
    unsigned vw = v->W();
    unsigned vh = v->H();
    if (m14 == 0) {
        m2c = (int)(x * m18 - (float)(vw >> 1));
        m30 = (int)(y * m18 - (float)(vh >> 1));
    } else {
        m2c = (int)(x * m18);
        m30 = (int)(y * m18);
    }
    v->CalculateAllMetrics();
    v->Refresh();
    return true;
}
#pragma code_seg()




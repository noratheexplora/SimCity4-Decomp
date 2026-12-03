#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct G390I_00547930 {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) V4(g) V4(h) virtual void z0();
    virtual int GetW(); virtual int GetH();
};
extern G390I_00547930 *DAT_00b43cec;
extern const float DAT_00a81054;
extern const float DAT_00a81228;
#pragma code_seg(".text$00547930")
void __stdcall G390F_00547930(float *p)
{
    G390I_00547930 *s = DAT_00b43cec;
    if (s) {
        float W = (float)(s->GetW() << 4);
        float H = (float)(s->GetH() << 4);
        if (p[0] < DAT_00a81054) {
            p[0] = 0.0f;
        } else if (p[0] >= W) {
            p[0] = W - DAT_00a81228;
        }
        if (p[2] < DAT_00a81054) {
            p[2] = 0.0f;
            return;
        }
        if (p[2] >= H)
            p[2] = H - DAT_00a81228;
    }
}
#pragma code_seg()

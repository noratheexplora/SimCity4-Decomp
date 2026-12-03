//@@block 00442760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct T_2760 {
    V16 V16 V4 V4 V1 virtual int W();
    virtual int H();
    V16 V1 virtual void Xf(int *, int *);
};
struct S_2760 {
    void Rect(int, int, int, int);
    void F(T_2760 *p);
};
#pragma code_seg(".text$00442760")
void S_2760::F(T_2760 *p)
{
    if (p) {
        int x0 = 0, y0 = 0;
        int x1 = p->W() - 1;
        int y1 = p->H() - 1;
        p->Xf(&x0, &y0);
        p->Xf(&x1, &y1);
        Rect(x0, y0, x1, y1);
    }
}
#pragma code_seg()





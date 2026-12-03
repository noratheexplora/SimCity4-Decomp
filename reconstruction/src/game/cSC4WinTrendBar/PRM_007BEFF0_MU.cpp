//@@block 007BEFF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __fastcall fabs(double);
#pragma intrinsic(fabs)
struct W_7be_007BEFF0 { V64 V4 V1 V1 V1 virtual bool IsVisible(); V16 V4 virtual void Invalidate(); };
struct TB_7be_007BEFF0 {
    void* vp; W_7be_007BEFF0 w; char pad[0xe4 - 8]; float me4, me8, mec;
    void Interp(float dt);
};
#pragma code_seg(".text$007BEFF0")
void TB_7be_007BEFF0::Interp(float dt)
{
    float old = me4;
    float step;
    step = dt * mec;
    double a_13 = me4 - me8;
    if (fabs(a_13) <= (float)fabs(step))
    {
        *(int*)&me4 = *(int*)&me8;
    }
    else
    {
        me4 = step + me4;
        if (0.0 > me4)
        {
            me4 = 0.0f;
        }
        if (me4 > 1.0)
        {
            me4 = 1.0f;
        }
    }
    if ((me4 != old))
    {
        if ((w.IsVisible()))
        {
            w.Invalidate();
        }
    }
}
#pragma code_seg()

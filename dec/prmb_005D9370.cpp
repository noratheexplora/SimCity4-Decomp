//@@block 005D9370
extern void FUN_rdtsc5D(unsigned __int64 *);
extern void FUN_0088ff19(unsigned __int64 *);
struct TT5D { unsigned __int64 timer; unsigned __int64 tsc; };
struct Cal5D {
    float avg; int pad; unsigned __int64 t8; unsigned __int64 t10; unsigned __int64 thr; int f20;
    void F();
};
#pragma code_seg(".text$005D9370")
void Cal5D::F()
{
    TT5D tt;
    unsigned __int64 c_1 = thr;
    FUN_0088ff19(&tt.timer);
    unsigned __int64 d = tt.timer - t10;
    if (d > c_1)
    {
        t10 = tt.timer;
        t8 = tt.tsc;
        double x = (double)(__int64)tt.tsc;
        tt.tsc = tt.tsc - t8;
        if (x > 0.0f)
        {
            avg = (float)(avg * 0.9f + (f20 / x) * (double)(__int64)d * 0.1f);
        }
    }
    FUN_rdtsc5D(&tt.tsc);
}
#pragma code_seg()

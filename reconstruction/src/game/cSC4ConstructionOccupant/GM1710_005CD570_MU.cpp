//@@block 005CD570
struct Rnd_005CD570 { double RangeD(double lo, double hi); unsigned U32(unsigned n); };
extern Rnd_005CD570 g_rnd_005CD570;
extern float g_b0a7ec_005CD570;
extern const float DAT_00aa1e8c_005CD570;
struct CO_005CD570 {
    char pad[0x174]; int state; float lo; float hi; char p2[4]; unsigned t; unsigned dur; float yaw; float yaw0;
    void SetCraneYaw_005CD570(float y);
    void AnimateCrane(unsigned dt);
};
#pragma code_seg(".text$005CD570")
void CO_005CD570::AnimateCrane(unsigned dt)
{
    float a_62;
    float mid;
    t += dt;
    float s;
    if (t >= dur)
    {
        t = 0;
        switch (state)
        {
            case 0:
            state = 1;
            dur = g_rnd_005CD570.U32(1000) + 1000;
            break;
            case 2:
            {
                state = 0;
                mid = (hi - lo) * 0.5f + lo;
                yaw0 = yaw;
                if (yaw0 < mid)
                {
                    yaw = (float)g_rnd_005CD570.RangeD(mid, hi);
                }
                else
                {
                    yaw = (float)g_rnd_005CD570.RangeD(lo, mid);
                }
                float d;
                if (yaw0 > yaw)
                {
                    d = yaw0 - yaw;
                }
                else
                {
                    d = yaw - yaw0;
                }
                float f = g_b0a7ec_005CD570 * d * 0.15915494f + DAT_00aa1e8c_005CD570;
                dur = *(int*)&f - 0x4b400000;
                break;
            }
            case 1:
            state = 2;
            break;
            case -1:
            break;
        }
    }
    else
    {
        if (state == 0)
        {
            float r = (float)t / (float)dur;
            s = (3.0f - (r + r)) * r * r;
            a_62 = (yaw - yaw0) * s + yaw0;
            SetCraneYaw_005CD570(a_62);
        }
    }
}
#pragma code_seg()

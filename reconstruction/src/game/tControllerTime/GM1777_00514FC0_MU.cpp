//@@block 00514FC0
extern const float DAT_00a81054_00514FC0;
extern const float DAT_00a93624_00514FC0;
struct FS5_00514FC0 { float f; short s; };
struct G291T_00514FC0_00514FC0 {
    float f; short s;
    G291T_00514FC0_00514FC0* Normalize();
};
#pragma code_seg(".text$00514FC0")
G291T_00514FC0_00514FC0* G291T_00514FC0_00514FC0::Normalize()
{
    float t = f;
    unsigned bits = *(unsigned*)&t;
    if ((bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff))
    {
        f = 0;
    }
    else
    {
        if (f < DAT_00a81054_00514FC0)
        {
            FS5_00514FC0 t; t.f = f; t.s = s;
            do
            {
                t.f += DAT_00a93624_00514FC0;
                --t.s;
            }
            while (t.f < DAT_00a81054_00514FC0);
            f = t.f;
            s = t.s;
        }
        if (f >= DAT_00a93624_00514FC0)
        {
            FS5_00514FC0 t; t.f = f; t.s = s;
            do
            {
                t.f -= DAT_00a93624_00514FC0;
                ++t.s;
            }
            while (t.f >= DAT_00a93624_00514FC0);
            f = t.f;
            s = t.s;
        }
    }
    while (s < 0) s += 7;
    s %= 7;
    return this;
}
#pragma code_seg()

extern unsigned G_00B18BA8;
struct T_004178B0 { unsigned v; int F00417730(); };
struct C_004178B0 {
    unsigned t;
    unsigned M();
};
#pragma code_seg(".text$004178B0")
unsigned C_004178B0::M()
{
    unsigned x = t - G_00B18BA8;
    T_004178B0 tm;
    tm.v = x;
    if (tm.F00417730()) x += 3600;
    return (x % 3600) / 60;
}
#pragma code_seg()

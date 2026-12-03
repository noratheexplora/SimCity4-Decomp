struct G96P_006BB180 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual int Get(); };
extern G96P_006BB180 *DAT_00b43d9c;
struct G96Z_006BB180 { unsigned Cells(); int Cap(int n); };
#pragma code_seg(".text$006BB180")
int G96Z_006BB180::Cap(int n)
{
    int r = 0;
    if (n > 0) {
        unsigned c = Cells();
        unsigned p = DAT_00b43d9c->Get() * c;
        float t = (float)p / n + 12582912.0f;
        r = *(int *)&t - 0x4b400000;
    }
    return r;
}
#pragma code_seg()

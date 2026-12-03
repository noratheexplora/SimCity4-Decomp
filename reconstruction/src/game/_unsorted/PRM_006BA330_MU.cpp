//@@block 006BA330
struct S6B_006BA330 {
    char pad[0x17]; unsigned cnt;
    unsigned F();
};
extern unsigned DAT_00b0d2b4_006BA330;
template<class T> __forceinline const T &mn6B_006BA330(const T &a, const T &b) { return a < b ? a : b; }
#pragma code_seg(".text$006BA330")
unsigned S6B_006BA330::F()
{
    unsigned r_3 = 0;
    if (cnt > 0)
    {
        float f = (float)cnt * 0.1f + 12582912.0f;
        unsigned v = *(unsigned *)&f + 0xb4c00000;
        if (v < 1)
        {
            v = 1;
        }
        else
        {
            if (v > DAT_00b0d2b4_006BA330)
            {
                v = DAT_00b0d2b4_006BA330;
            }
        }
        unsigned q = mn6B_006BA330(cnt, v);
        cnt = cnt - q;
        r_3 = q;
    }
    return r_3;
}
#pragma code_seg()

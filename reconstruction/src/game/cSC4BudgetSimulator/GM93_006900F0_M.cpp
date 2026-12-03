struct G93Hist_006900F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual void Set(int id, int val); };
extern G93Hist_006900F0 *DAT_00b43dc0;
struct G93Bud_006900F0 {
    char pad[0x70]; struct { float f; char p[0x7c]; } e[12];
    void Daily();
};
#pragma code_seg(".text$006900F0")
void G93Bud_006900F0::Daily()
{
    int id = -0x55455561;
    for (int i = 0; i < 12; i++, id++) {
        float t = e[i].f * 10.0f + 12582912.0f;
        DAT_00b43dc0->Set(id, *(int *)&t - 0x4b400000);
    }
}
#pragma code_seg()

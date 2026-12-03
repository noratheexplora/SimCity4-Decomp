struct T405k_006A9A00 {
    virtual void v0_006A9A00(); virtual void v1_006A9A00(); virtual void v2_006A9A00(); virtual void v3(); virtual void v4();
    virtual void v5_006A9A00(); virtual void v6_006A9A00(); virtual void v7_006A9A00(); virtual void v8_006A9A00(); virtual void v9_006A9A00();
    virtual const float *Rate();
    void G(); // 0x6A9980
};
struct C6A_006A9A00 { char pad[0x38]; __int64 t; __int64 out; char p2[0x5c-0x48]; bool fixed; char p3[3]; T405k_006A9A00 *src;
  void Set(__int64 v); };
#pragma code_seg(".text$006A9A00")
void C6A_006A9A00::Set(__int64 v)
{
    t = v;
    if (!fixed) {
        const float *r = src->Rate();
        out = (__int64)((double)*r * (double)t);
    }
    src->G();
}
#pragma code_seg()

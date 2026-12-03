struct S004AE190_g1746_004AE190 {
    virtual void v0_004AE190(); virtual void v1_004AE190(); virtual void v2_004AE190(); virtual void v3(); virtual void v4(); virtual void v5_004AE190(); virtual void v6_004AE190(); virtual void v7_004AE190();
    virtual void Set(int x, int y, int a, int b);
    void F(float *p, int a, int b);
};
#pragma code_seg(".text$004AE190")
void S004AE190_g1746_004AE190::F(float *p, int a, int b)
{
    Set((int)(p[0] * 0.0625f), (int)(p[2] * 0.0625f), a, b);
}
#pragma code_seg()

//@@block 0078D050
struct gm1269_78d050_R { gm1269_78d050_R(); virtual void r0(); int rc; };
struct gm1269_78d050_B { gm1269_78d050_B() {} virtual void b0(); };
struct gm1269_78d050 : gm1269_78d050_R, gm1269_78d050_B {
    int x;
    gm1269_78d050();
    virtual void r0();
    virtual void b0();
};
#pragma code_seg(".text$0078D050")
gm1269_78d050::gm1269_78d050() : x(0)
{
}
#pragma code_seg()





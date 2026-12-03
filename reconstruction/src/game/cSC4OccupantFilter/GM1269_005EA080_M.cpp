//@@block 005EA080
struct gm1269_5ea080_A { virtual void a0(); };
struct gm1269_5ea080_B { gm1269_5ea080_B() {} virtual void b0(); };
struct gm1269_5ea080 : gm1269_5ea080_A, gm1269_5ea080_B {
    int x;
    gm1269_5ea080();
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$005EA080")
gm1269_5ea080::gm1269_5ea080() : x(0)
{
}
#pragma code_seg()





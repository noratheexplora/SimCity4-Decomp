//@@block 007A9770
struct G1303_I1 { virtual void i1(); };
struct G1303_W { G1303_W(); virtual void w(); char p8[0xd4]; };
struct G1303_I2 { virtual void i2(); };
struct G1303_O : G1303_I1, G1303_W, G1303_I2 {
    unsigned fe0, fe4; char pe8[0x38]; unsigned f120; char p124[8]; unsigned f12c;
    G1303_O();
    virtual void i1(); virtual void w(); virtual void i2();
};
#pragma code_seg(".text$007A9770")
G1303_O::G1303_O()
{
    f120 = 0;
    fe0 = 0;
    fe4 = 0;
    f12c = 0;
}
#pragma code_seg()






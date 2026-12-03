//@@block 005E9220
struct gm1261_K_Ba_005E9220 { virtual void c0_005E9220(); int d[4]; };
struct gm1261_K_Bb_005E9220 { virtual void e0_005E9220(); };
struct gm1261_K_B8_005E9220 : gm1261_K_Ba_005E9220, gm1261_K_Bb_005E9220 { gm1261_K_B8_005E9220(); virtual ~gm1261_K_B8_005E9220(); int m20; unsigned m24; unsigned char m28; };
struct gm1261_K_C_005E9220 { short s; char c; char d; gm1261_K_C_005E9220() : s(0), c(0) {} };
struct gm1261_K_I0_005E9220 { virtual void a0_005E9220() = 0; };
struct gm1261_K_I1_005E9220 { virtual void b0_005E9220() = 0; };
struct gm1261_K_X_005E9220 : gm1261_K_I0_005E9220, gm1261_K_I1_005E9220, gm1261_K_B8_005E9220, gm1261_K_C_005E9220 {
    struct P { void *p; } m30;
    gm1261_K_X_005E9220();
    virtual void a0_005E9220();
    virtual void b0_005E9220();
    virtual void c0_005E9220();
    virtual void e0_005E9220();
};
#pragma code_seg(".text$005E9220")
gm1261_K_X_005E9220::gm1261_K_X_005E9220() 
{
    m24 = 0x74758925; gm1261_K_C_005E9220 *k = this; k->d = 4; m30.p = 0; m28 = 0xff;
}
#pragma code_seg()





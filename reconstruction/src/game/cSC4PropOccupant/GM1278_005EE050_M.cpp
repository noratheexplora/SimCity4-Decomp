//@@block 005EE050
struct G1278_I0EE0 { virtual void i0(); };
struct G1278_I1EE0 { virtual void i1(); };
struct G1278_AEE0 { virtual void a0(); };
struct G1278_BEE0 { virtual void b0(); };
struct G1278_CEE0 { virtual void c0(); char pad[0x10]; };
struct G1278_DEE0 { virtual void d0(); };
struct G1278_OccEE0 : G1278_AEE0, G1278_BEE0, G1278_CEE0, G1278_DEE0 {
    int pad20;
    unsigned id;
    char pad28[12];
    G1278_OccEE0();
};
struct G1278_PropEE0 : G1278_I0EE0, G1278_I1EE0, G1278_OccEE0 {
    struct R {
        int m3c, m40, m44, m48, m4c, m50, m54;
        int m58;
        short w5c;
        char b5e, b5f, b60, b61, b62, b63, b64;
        R() : m3c(0), m40(0), m44(0), m48(0), m4c(0), m50(0), m54(0)
        {
            w5c = 0; b61 = 0; b63 = 0; b64 = 0; b5e = 0; b5f = 0; b60 = 0;
        }
    } r;
    G1278_PropEE0();
    void i0(); void i1(); void a0(); void b0(); void c0(); void d0();
};
#pragma code_seg(".text$005EE050")
G1278_PropEE0::G1278_PropEE0()
{
    r.m58 = -1;
    id = 0xa823821e;
    r.b62 = 100;
}
#pragma code_seg()





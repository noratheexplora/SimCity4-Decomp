//@@block 005E05B0
struct G1271_I5E0 { virtual void x0(); };
struct G1271_A5E0 { virtual void a0(); };
struct G1271_B5E0 { virtual void b0(); };
struct G1271_C5E0 { virtual void c0(); char pad[0x10]; };
struct G1271_D5E0 { virtual void d0(); };
struct G1271_Occ5E0 : G1271_A5E0, G1271_B5E0, G1271_C5E0, G1271_D5E0 {
    int pad20;
    unsigned id;
    char pad28[12];
    G1271_Occ5E0();
};
struct G1271_M5E0 {
    int m38, m3c, m40, m44, m48, m4c;
    char b50;
    int m54, m58, m5c;
    G1271_M5E0() : m38(0), m3c(0), m40(0), m44(0), m48(0), m4c(0), b50(0), m54(0), m58(0), m5c(0) {}
};
struct G1271_L5E0 : G1271_I5E0, G1271_Occ5E0 {
    G1271_M5E0 m;
    G1271_L5E0();
    void x0(); void a0(); void b0(); void c0(); void d0();
};
#pragma code_seg(".text$005E05B0")
G1271_L5E0::G1271_L5E0()
{
    id = 0x497f6d9d;
}
#pragma code_seg()

//@@block 00458E90
extern int DAT_00b07f18;
struct G1271_I458 { virtual void x0(); };
struct G1271_A458 { virtual void a0(); };
struct G1271_B458 { virtual void b0(); };
struct G1271_C458 { virtual void c0(); char pad[0x10]; };
struct G1271_D458 { virtual void d0(); };
struct G1271_Occ458 : G1271_A458, G1271_B458, G1271_C458, G1271_D458 {
    int pad20;
    unsigned id;
    char pad28[12];
    G1271_Occ458();
};
struct G1271_P458 { int p; G1271_P458() : p(0) {} };
struct G1271_B458x : G1271_I458, G1271_Occ458 {
    int m38;
    struct R {
        int m3c, m40, m44, m48, m4c, m50;
        char b54, b55;
        int m58;
        R() : m3c(0), m40(0), m44(0), m48(0), m4c(0), m50(0), b54(0), b55(0), m58(DAT_00b07f18) {}
    } r;
    G1271_B458x();
    void x0(); void a0(); void b0(); void c0(); void d0();
};
#pragma code_seg(".text$00458E90")
G1271_B458x::G1271_B458x()
    : m38(0)
{
    id = 0x278128a0;
}
#pragma code_seg()

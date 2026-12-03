//@@block 00472B30
struct G1271_I472 { virtual void x0(); };
struct G1271_A472 { virtual void a0(); };
struct G1271_B472 { virtual void b0(); };
struct G1271_C472 { virtual void c0(); char pad[0x10]; };
struct G1271_D472 { virtual void d0(); };
struct G1271_Occ472 : G1271_A472, G1271_B472, G1271_C472, G1271_D472 {
    int pad20;
    unsigned id;
    char pad28[7];
    unsigned char flags;
    int pad30;
    G1271_Occ472();
};
struct G1271_P472 { int p; G1271_P472() : p(0) {} };
struct G1271_F472 : G1271_I472, G1271_Occ472 {
    int m38;
    struct R {
        int m3c;
        int m40, m44, m48, m4c, m50, m54;
        char b58, b59;
        R() : m40(0), m44(0), m48(0), m4c(0), m50(0), m54(0), b58(0), b59(0) {}
    } r;
    G1271_F472();
    void x0(); void a0(); void b0(); void c0(); void d0();
};
#pragma code_seg(".text$00472B30")
G1271_F472::G1271_F472()
    : m38(0)
{
    flags |= 8;
    id = 0x74758926;
}
#pragma code_seg()

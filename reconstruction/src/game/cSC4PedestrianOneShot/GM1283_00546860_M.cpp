//@@block 00546860
struct G1283V_00546860 { int a, b, c; };
struct G1283P0_00546860 { virtual void p0(); };
struct G1283P4_00546860 { virtual void p4(); };
struct G1283P8_00546860 { virtual void p8(); };
struct G1283PC_00546860 { virtual void pc(); int d[4]; };
struct G1283P20_00546860 { virtual void p20(); int d[5]; };
struct G1283P38_00546860 { virtual void p38(); };
struct G1283B_00546860 : G1283P0_00546860, G1283P4_00546860, G1283P8_00546860, G1283PC_00546860, G1283P20_00546860, G1283P38_00546860 {
    G1283B_00546860(int a, G1283V_00546860 v);
    char pad[0x270 - 0x3c];
};
struct G1283D_00546860 : G1283B_00546860 {
    char b270;
    G1283D_00546860(int a, G1283V_00546860 v);
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc(); virtual void p20(); virtual void p38();
};
#pragma code_seg(".text$00546860")
G1283D_00546860::G1283D_00546860(int a, G1283V_00546860 v) : G1283B_00546860(a, v), b270(5)
{
}
#pragma code_seg()

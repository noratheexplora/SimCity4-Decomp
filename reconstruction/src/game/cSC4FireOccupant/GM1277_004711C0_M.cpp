//@@block 004711C0
struct gm1277_I4711 { virtual void x0(); };
struct gm1277_A4711 { virtual void a0(); };
struct gm1277_B4711 { virtual void b0(); };
struct gm1277_C4711 { virtual void c0(); char pad[0x10]; };
struct gm1277_D4711 { virtual void d0(); };
struct gm1277_Occ4711 : gm1277_A4711, gm1277_B4711, gm1277_C4711, gm1277_D4711 {
    int pad20;
    unsigned id;
    char pad28[12];
    gm1277_Occ4711();
};
struct gm1277_W4711 { int v; gm1277_W4711() : v(0) {} };
struct gm1277_N4711 { int v; gm1277_N4711() : v(-1) {} };
struct gm1277_C4711b { char v; gm1277_C4711b() : v(0) {} };
struct gm1277_F4711 : gm1277_I4711, gm1277_Occ4711 {
    int m38, m3c, m40;
    int m44;
    int m48, m4c, m50;
    gm1277_W4711 m54, m58, m5c, m60;
    gm1277_C4711b b64;
    gm1277_F4711();
    void x0(); void a0(); void b0(); void c0(); void d0();
};
#pragma code_seg(".text$004711C0")
gm1277_F4711::gm1277_F4711()
    : m38(0), m3c(0), m40(0), m44(-1), m48(0), m4c(0), m50(0)
{
    id = 0x69d25c5f;
}
#pragma code_seg()




//@@block 00612000
struct gm1308_I612a { virtual void a0(); };
struct gm1308_I612b { virtual void b0(); };
struct gm1308_I612c { virtual void c0(); };
struct gm1308_R612 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct gm1308_P612 { gm1308_R612 *p; ~gm1308_P612() { if (p) p->Release(); } };
void __cdecl gm1308_Free612_0090cf63(void *);
struct gm1308_V612 { void *s, *f, *e; ~gm1308_V612() { if (s) gm1308_Free612_0090cf63(s); } };
struct gm1308_H612 { char h, q, k; gm1308_V612 b; int n; ~gm1308_H612() { clear(); } void clear(); };
struct gm1308_M612 { int x; ~gm1308_M612(); };
struct gm1308_NM612 : gm1308_I612a, gm1308_I612b, gm1308_I612c {
    ~gm1308_NM612();
    bool Shutdown();
    int pad0c[6];
    gm1308_V612 v24;
    gm1308_H612 h30;
    gm1308_V612 v44;
    gm1308_V612 v50;
    gm1308_V612 v5c;
    gm1308_V612 v68;
    int f74;
    gm1308_M612 m78;
    gm1308_V612 v7c;
    gm1308_P612 arr[13];
};
#pragma code_seg(".text$00612000")
gm1308_NM612::~gm1308_NM612()
{
    Shutdown();
}
#pragma code_seg()




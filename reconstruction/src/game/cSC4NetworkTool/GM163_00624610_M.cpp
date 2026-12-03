extern unsigned DAT_00aa835c[];
extern int *DAT_00aa84c4[];
struct G163_Svc_00624610 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); 
    virtual void A(int a, int b, int c, unsigned char d);
    virtual void B(int *p, int b, int c);
};
extern G163_Svc_00624610 *DAT_00b43d8c;
struct G163_E_00624610 { int a, b, c, d; int e; unsigned char f; int g[1]; };
struct G163_S_00624610 {
    char pad[0x10c];
    char *b;
    char *e;
    char pad2[0x35c - 0x114];
    int sel;
    unsigned mask;
    void F();
};
#pragma code_seg(".text$00624610")
void G163_S_00624610::F()
{
    G163_Svc_00624610 *svc = DAT_00b43d8c;
    for (char *p = b; p != e; p += 0x18) {
        int *q = (int *)p;
        for (int i = 0; i < 13; i++) {
            if (i != sel && (mask & DAT_00aa835c[i]) && DAT_00aa84c4[i])
                svc->B(DAT_00aa84c4[i], q[2], q[3]);
        }
        svc->A(q[4], q[2], q[3], *(unsigned char *)(p + 0x14));
    }
}
#pragma code_seg()

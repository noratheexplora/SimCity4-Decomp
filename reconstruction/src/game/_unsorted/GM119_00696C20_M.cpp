#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_K_00696C20 { int a; char c; };
struct G119_N_00696C20 { char pad[0x18]; float f; };
struct G119_M_00696C20 { G119_N_00696C20 *head; G119_N_00696C20 *Find_00695F10(const G119_K_00696C20 *k); };
extern char DAT_00b485ac[];
struct G119_S_00696C20 {
    D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) virtual void z0(); virtual void z1();
    virtual bool M_A8(int a, int b);
    float GetMax(int a, int b, int c);
};
#pragma code_seg(".text$00696C20")
float G119_S_00696C20::GetMax(int a, int b, int c)
{
    int r = 0;
    G119_K_00696C20 k;
    k.a = a;
    k.c = M_A8(b, c);
    G119_M_00696C20 *m = (G119_M_00696C20 *)DAT_00b485ac;
    G119_N_00696C20 *n = m->Find_00695F10(&k);
    if (n != m->head)
        r = (int)n->f;
    return (float)r;
}
#pragma code_seg()

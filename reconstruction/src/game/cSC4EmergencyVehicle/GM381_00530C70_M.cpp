struct V_00530C70 { int b; int pad; int e; void G_00432150(void *r, unsigned n); };
struct C_00530C70 {
    char pad[0x10]; V_00530C70 v;
    void H_00530a80(unsigned n);
    void *F(void *r, unsigned n);
};
#pragma code_seg(".text$00530C70")
void *C_00530C70::F(void *r, unsigned n)
{
    unsigned cap = (v.e - v.b) / 3 - 1;
    if (n > cap) H_00530a80(n - cap);
    v.G_00432150(r, n);
    return r;
}
#pragma code_seg()


struct G89H_S_007C95B0 { void F007f7a40(int a, int b, int *c, int *d); };
struct G89H_D_007C95B0 {
    char pad[0x114];
    G89H_S_007C95B0 *s;
    void F007c9540(int a, int *p, int b, int c);
    void M(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$007C95B0")
void G89H_D_007C95B0::M(int a, int b, int c, int d, int e)
{
    int L1[2], L2[2];
    s->F007f7a40(b, c, L1, L2);
    F007c9540(a, L1, d, e);
}
#pragma code_seg()

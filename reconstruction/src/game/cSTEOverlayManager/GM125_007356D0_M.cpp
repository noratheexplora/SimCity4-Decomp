struct G125R_007356D0 { int l, t, r, b; };
struct G125D_007356D0 {
    void Fill(const G125R_007356D0 *, int);
    void Frame(const G125R_007356D0 *, int);
};
struct G125O_007356D0 {
    char pad[0x15];
    char fill;
    char pad2[0x8c - 0x16];
    G125D_007356D0 *d;
    void F(int c, const G125R_007356D0 *r);
};
#pragma code_seg(".text$007356D0")
void G125O_007356D0::F(int c, const G125R_007356D0 *r)
{
    G125R_007356D0 q;
    q = *r; q.r++; q.b++;
    if (fill) d->Fill(&q, c);
    else d->Frame(&q, c);
}
#pragma code_seg()

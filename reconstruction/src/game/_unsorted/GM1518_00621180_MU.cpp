//@@block 00621180
extern unsigned char tbl_00aa8328_00621180[];
struct S {
    int a; unsigned char k; unsigned char f;
    void Rot(int n, S *o) const;
};
#pragma code_seg(".text$00621180")
void S::Rot(int n, S *o) const
{
    int r;
    if (k == 0)
        r = 0;
    else if (k < 9)
        r = (k - 1 + n * 2) % 8 + 1;
    else if (k < 0x19)
        r = (k - 9 + n * 4) % 16 + 9;
    else
        r = k;
    o->k = (unsigned char)r;
    o->a = a;
    unsigned char lo = f & 0x7f;
    unsigned char hi = f & 0x80;
    if (hi == 0)
        lo = (unsigned char)((lo + n) % 4);
    else
        lo = tbl_00aa8328_00621180[lo * 4 + n];
    o->f = hi | lo;
}
#pragma code_seg()




struct G42V { int *a, *b, *c; G42V &operator=(const G42V &o); };
struct G42S {
    unsigned char b[4]; int w[9]; G42V v;
    G42S &F(const G42S &o);
};
#pragma code_seg(".text$00478950")
G42S &G42S::F(const G42S &o)
{
    b[0] = o.b[0]; b[1] = o.b[1]; b[2] = o.b[2]; b[3] = o.b[3];
    w[0] = o.w[0]; w[1] = o.w[1]; w[2] = o.w[2]; w[3] = o.w[3]; w[4] = o.w[4];
    w[5] = o.w[5]; w[6] = o.w[6]; w[7] = o.w[7]; w[8] = o.w[8];
    v = o.v;
    return *this;
}
#pragma code_seg()

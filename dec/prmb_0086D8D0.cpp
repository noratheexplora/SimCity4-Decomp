// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086D8D0")
unsigned __int64 G165_mulu64_0086D8D0(unsigned a, unsigned b)
{
    unsigned bl, bh;
    bl = b & 0xffff;
    int al = a & 0xffff, ah = a >> 16;
    unsigned ll = bl * al;
    bh = b >> 16;
    unsigned m1 = bl * ah;
    b = (unsigned)(bh * al);
    a = (unsigned)(((m1 + b) << 16) + ll);
    unsigned hh = bh * ah;
    m1 = (((m1 & 0xffff) + (ll >> 16) + (b & 0xffff)) >> 16) + hh + (m1 >> 16) + (b >> 16);
    return ((unsigned __int64)m1 << 32) | a;
}
#pragma code_seg()

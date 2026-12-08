//@@block 00621210
struct Q_621 {
    unsigned a : 8;
    unsigned b : 8;
    unsigned c : 8;
    unsigned d : 8;
    void Rotate(Q_621* out) const;
};
__forceinline unsigned char Mirror_621(unsigned char v)
{
    unsigned char b2 = v & 4;
    unsigned char low = v & 7;
    unsigned char hi = v & 0xf8;
    if (low == 1)
        low = 3;
    else if (low == 3)
        low = 1;
    else if (low == 2)
        hi = (hi & 8) | (((hi >> 1) & 0x10) | ((hi & 0x10) << 1));
    return hi | low | b2;
}
#pragma code_seg(".text$00621210")
void Q_621::Rotate(Q_621* out) const
{
    Q_621* c_70 = out;
    out->a = Mirror_621(c);
    out->b = Mirror_621(b);
    out->c = Mirror_621(a);
    out->d = Mirror_621(d);
    out = (Q_621*)(*(Q_621* volatile*)&out);
    Q_621* c_15 = out;
    *(unsigned*)out = 0;
}
#pragma code_seg()

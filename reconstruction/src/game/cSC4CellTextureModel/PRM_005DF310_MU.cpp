struct E111_005DF310_005DF310 { char p0[4]; unsigned char a; unsigned char b; char p1[5]; unsigned char f; char p2[4]; };
struct C111_005DF310_005DF310 {
    char pad[0x54]; E111_005DF310_005DF310 *beg; E111_005DF310_005DF310 *end;
    bool Cov(unsigned x, unsigned y, bool *out);
};
#pragma code_seg(".text$005DF310")
bool C111_005DF310_005DF310::Cov(unsigned x, unsigned y, bool *out)
{
    bool r = false;
    if (out)
    {
        *out = r;
    }
    E111_005DF310_005DF310 * c_137 = *(E111_005DF310_005DF310 * volatile*)&end;
    int n = c_137 - beg;
    for (int i = 0; i < n; i++)
    {
        E111_005DF310_005DF310 * c_15 = beg;
        E111_005DF310_005DF310 *e = &beg[i];
        if (e->a == x && e->b == y)
        {
            r = true;
            if (out && e->f == 0xff)
            {
                *out = true;
                break;
            }
        }
    }
    return r;
}
#pragma code_seg()

//@@block 00808CE0
struct G158H_00808CE0 { int a; int b; unsigned count; };
struct G158T_00808CE0 { unsigned a; unsigned off; };
struct G158_00808CE0 {
    char *base;
    G158H_00808CE0 *hdr;
    G158T_00808CE0 *tbl;
    unsigned cur;
    char *ptr;
    bool F(unsigned idx);
};
#pragma code_seg(".text$00808CE0")
bool G158_00808CE0::F(unsigned idx)
{
    if (cur != idx)
    {
        if (idx < hdr->count)
        {
            cur = idx;
            char *p = base + tbl[idx].off;
            ptr = 0;
            unsigned w = *(unsigned *)p;
            unsigned t = w & 0xff;
            if (t == 0x7b || t == 0x7a)
            {
                idx = (unsigned)(w >> 8);
                unsigned w2;
                if (idx)
                {
                    do
                    {
                        w2 = *(unsigned *)(idx + (unsigned)p);
                        p += idx;
                        unsigned u = w2 & 0xff;
                        if (u == 0x2a || u == 0x24 || u == 0x2d || u == 0x29)
                        {
                            ptr = p;
                            return true;
                        }
                    }
                    while ((idx = w2 >> 8) != 0);
                }
            }
            return true;
        }
        return false;
    }
    return true;
}
#pragma code_seg()







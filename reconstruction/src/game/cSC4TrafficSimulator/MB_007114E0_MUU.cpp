//@@block 007114E0
extern int DAT_00ab31a8_007114E0_007114E0[];
extern unsigned DAT_00ab322c_007114E0_007114E0[];
struct E711_007114E0_007114E0 { unsigned short flags, id; int p; };
struct N711_007114E0_007114E0 { char p[0x14]; void *val; };
struct M711_007114E0_007114E0 { N711_007114E0_007114E0 *head; N711_007114E0_007114E0 *Find(const unsigned short *k); };
struct T711_007114E0_007114E0 {
    char p0[0x88]; E711_007114E0_007114E0 *e88; char p8c[8]; E711_007114E0_007114E0 *e94; char p98[8]; E711_007114E0_007114E0 *ea0; char pa4[8];
    E711_007114E0_007114E0 *eac; char pb0[8]; M711_007114E0_007114E0 mb8; char pbc[8]; void *fc4; char pc8[0x194 - 0xc8]; int f194;
    void *Get(int dir, int x, int y);
};
#pragma code_seg(".text$007114E0")
void *T711_007114E0_007114E0::Get(int dir, int x, int y)
{
    int mask;
    if (dir != -1)
    {
        mask = DAT_00ab322c_007114E0_007114E0[DAT_00ab31a8_007114E0_007114E0[dir]];
    }
    else
    {
        mask = 0xffffffff;
    }
    E711_007114E0_007114E0 *e;
    if (x < 0)
    {
        e = &e88[y];
    }
    else
    {
        if (x > f194)
        {
            e = &ea0[y];
        }
        else
        {
            if (y < 0)
            {
                e = &e94[x];
            }
            else
            {
                e = &eac[x];
            }
        }
    }
    if (!(mask & e->flags) && !(e->flags & 0x200))
    {
        return 0;
    }
    if (e->id == 0)
    {
        return fc4;
    }
    N711_007114E0_007114E0 *n = mb8.Find(&e->id);
    if (n != mb8.head)
    {
        return n->val;
    }
    e->id = 0;
    return fc4;
}
#pragma code_seg()

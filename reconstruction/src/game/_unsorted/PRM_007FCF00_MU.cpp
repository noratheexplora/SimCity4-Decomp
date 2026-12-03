struct G107A_007FCF00_007FCF00 {
    unsigned short idx;
    unsigned short pad;
    unsigned short n;
    unsigned short pad2;
    unsigned short *tbl;
    unsigned short cur;
};
struct G107_007FCF00_007FCF00 {
    char pad[0x34];
    G107A_007FCF00_007FCF00 *a;
    char pad2[0x9c - 0x38];
    unsigned char dirty;
    char pad3[2];
    unsigned char frame;
    int SetFrame(int f);
};
#pragma code_seg(".text$007FCF00")
int G107_007FCF00_007FCF00::SetFrame(int f)
{
    G107A_007FCF00_007FCF00 *p = a;
    int r;
    if (!p)
    {
        if (f == frame)
        {
            return 2;
        }
        else
        {
            dirty = 1;
            frame = f;
            return 2;
        }
    }
    unsigned short c_6 = p->n;
    int n = c_6;
    r = f;
    unsigned short c_7 = n;
    if (f > c_7)
    {
        r = f % c_7;
    }
    p->cur = p->tbl[p->idx] + r;
    f = a->cur;
    if (f == frame)
    {
        return 2;
    }
    else
    {
        dirty = 1;
        frame = f;
        return 2;
    }
}
#pragma code_seg()

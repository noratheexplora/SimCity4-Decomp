//@@block 00624590
struct E_00624590_00624590 { char p[8]; unsigned f8; };
struct T_00624590_00624590 {
    char pad[0x244]; unsigned cnt;
    E_00624590_00624590 *Get_00633220_00624590(unsigned);
    bool F(unsigned b, unsigned a, unsigned m);
};
#pragma code_seg(".text$00624590")
bool T_00624590_00624590::F(unsigned b, unsigned a, unsigned m)
{
    if (a > 0)
    {
        E_00624590_00624590 *p = Get_00633220_00624590(((a - 1) << 16) + b);
        if (p && ((p->f8 & ~m) & 0x1fff)) return true;
    }
    if (a < cnt - 1)
    {
        E_00624590_00624590 *p = Get_00633220_00624590(((a + 1) << 16) + b);
        if (p && ((p->f8 & ~m) & 0x1fff)) return true;
    }
    return false;
}
#pragma code_seg()

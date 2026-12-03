struct E_00624510 { char p[8]; unsigned f8; };
struct T_00624510 {
    char pad[0x240]; unsigned cnt;
    E_00624510 *Get_00633220(unsigned);
    bool F(unsigned a, unsigned s, unsigned m);
};
#pragma code_seg(".text$00624510")
bool T_00624510::F(unsigned a, unsigned s, unsigned m)
{
    if (a > 0)
    {
        E_00624510 *p = Get_00633220((s << 16) + a - 1);
        if (p && ((p->f8 & ~m) & 0x1fff)) return true;
    }
    if (a < cnt - 1)
    {
        E_00624510 *p = Get_00633220((s << 16) + a + 1);
        if (p && ((p->f8 & ~m) & 0x1fff)) return true;
    }
    return false;
}
#pragma code_seg()


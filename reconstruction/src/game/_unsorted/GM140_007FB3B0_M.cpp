struct G140C_Spr_007FB3B0 { char pad[0x20]; unsigned char flags; unsigned char val; int SetHighlight_007FB3B0(unsigned v); };
#pragma code_seg(".text$007FB3B0")
int G140C_Spr_007FB3B0::SetHighlight_007FB3B0(unsigned v)
{
    bool b = v != 0;
    if (b == (bool)(flags & 1) && v == val)
        return 0;
    if (b) flags |= 1; else flags &= ~1;
    val = (unsigned char)v;
    return 2;
}
#pragma code_seg()

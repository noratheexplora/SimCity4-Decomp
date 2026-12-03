#pragma code_seg(".text$008679E0")
unsigned char G185_008679E0(unsigned char p)
{
    unsigned r = 0;
    if (!(!(p & 0x10)))
    {
        r = 4;
    }
    if (!(p & 0x80))
    {
        return r;
    }
    r |= 0x10;
    return r;
}
#pragma code_seg()

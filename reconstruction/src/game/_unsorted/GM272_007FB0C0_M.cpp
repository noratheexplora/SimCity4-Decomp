struct G272_007FB0C0 { char pad[0x84]; unsigned char fl; int F007FB0C0(unsigned char v); };
#pragma code_seg(".text$007FB0C0")
int G272_007FB0C0::F007FB0C0(unsigned char v)
{
    if (v != ((fl >> 2) & 1)) {
        if (v) fl |= 4; else fl &= ~4;
        return 2;
    }
    return 0;
}
#pragma code_seg()

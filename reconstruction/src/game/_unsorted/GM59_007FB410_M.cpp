struct G59M_007FB410 { char pad[0x20]; unsigned char fl; int F007FB410(unsigned char v); };
#pragma code_seg(".text$007FB410")
int G59M_007FB410::F007FB410(unsigned char v)
{
    if (v != ((fl >> 2) & 1)) {
        if (v) fl |= 4; else fl &= ~4;
        return 2;
    }
    return 0;
}
#pragma code_seg()

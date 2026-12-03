struct G287_F_00825E80 {
    int pad[3]; int mode;
    unsigned Pack(unsigned char a, unsigned char b, unsigned char c, unsigned char d);
};
#pragma code_seg(".text$00825E80")
unsigned G287_F_00825E80::Pack(unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{
    unsigned r = 0;
    switch (mode) {
    case 4:
    case 6:
        return (c >> 3) + (((a & 0xf8) + (d & 0x80) * 2) * 0x20 + (b & 0xf8)) * 4;
    case 5:
        return (c >> 3) + ((a & 0xf8) * 0x20 + (b & 0xfc)) * 8;
    case 7:
        return ((d & 0xf0) * 0x10 + (a & 0xf0)) * 0x10 + (b & 0xf0) + (c >> 4);
    case 8:
    case 9:
        r = (((d << 8) + a) << 8) + b;
        r = (r << 8) + c;
    }
    return r;
}
#pragma code_seg()

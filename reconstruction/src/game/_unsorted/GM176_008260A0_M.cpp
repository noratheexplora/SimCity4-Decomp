struct G176_F_008260A0 {
    int pad0[3]; int mode;
    bool Unpack(unsigned px, unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *a);
};
#pragma code_seg(".text$008260A0")
bool G176_F_008260A0::Unpack(unsigned px, unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *a)
{
    char c;
    switch (mode) {
    case 4:
    case 6:
        c = (char)((px & 0x8000) * 0x21 >> 0xd);
        *a = c;
        if (c == 1) *a = 0xff;
        break;
    case 5:
        *a = 0xff;
        *r = (unsigned char)((px & 0xf800) * 0x21 >> 0xd);
        *g = (unsigned char)((px & 0x7e0) * 0x41 >> 9);
        *b = (unsigned char)((px & 0x1f) * 0x21 >> 2);
        return true;
    case 7:
        c = (char)((px & 0xf000) * 0x11 >> 0xc) << 4;
        *a = c;
        if (c == -0x10) *a = 0xff;
        *r = (unsigned char)((px & 0xf00) * 0x11 >> 8);
        *g = (unsigned char)((px & 0xf0) * 0x11 >> 4);
        *b = ((unsigned char)px & 0xf) * 0x11;
        return true;
    case 8:
    case 9:
        *a = (unsigned char)(px >> 0x18);
        *r = (unsigned char)(px >> 0x10);
        *g = (unsigned char)(px >> 8);
        *b = (unsigned char)px;
        return true;
    default:
        return false;
    }
    *r = (unsigned char)((px & 0x7c00) * 0x21 >> 0xc);
    *g = (unsigned char)((px & 0x3e0) * 0x21 >> 7);
    *b = (unsigned char)((px & 0x1f) * 0x21 >> 2);
    return true;
}
#pragma code_seg()

struct cGZBuffer_825F80_00825F80 {
    int pad[3];
    int mFormat;
    bool ColorToRGB(unsigned int c, unsigned char* r, unsigned char* g, unsigned char* b);
};
#pragma code_seg(".text$00825F80")
bool cGZBuffer_825F80_00825F80::ColorToRGB(unsigned int c, unsigned char* r, unsigned char* g, unsigned char* b)
{
    switch (mFormat)
    {
    case 4:
    case 6:
        *r = (unsigned char)(((c & 0x7c00) * 0x21) >> 12);
        *g = (unsigned char)(((c & 0x3e0) * 0x21) >> 7);
        *b = (unsigned char)(((c & 0x1f) * 0x21) >> 2);
        return true;
    case 5:
        *r = (unsigned char)(((c & 0xf800) * 0x21) >> 13);
        *g = (unsigned char)(((c & 0x7e0) * 0x41) >> 9);
        *b = (unsigned char)(((c & 0x1f) * 0x21) >> 2);
        return true;
    case 7:
        *r = (unsigned char)(((c & 0xf00) * 0x11) >> 8);
        *g = (unsigned char)(((c & 0xf0) * 0x11) >> 4);
        *b = (unsigned char)((c & 0xf) * 0x11);
        return true;
    case 8:
    case 9:
        *r = (unsigned char)(c >> 16);
        *g = (unsigned char)(c >> 8);
        *b = (unsigned char)c;
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: pilot1-c; model claude-opus-5-5

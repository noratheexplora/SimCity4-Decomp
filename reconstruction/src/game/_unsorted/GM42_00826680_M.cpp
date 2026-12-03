struct G42D { char pad[0x30]; int v; bool F(unsigned char *a, unsigned char *b2, unsigned char *c, unsigned char *d); };
#pragma code_seg(".text$00826680")
bool G42D::F(unsigned char *a, unsigned char *b2, unsigned char *c, unsigned char *d)
{
    int t = v;
    if (t != -1) {
        unsigned char *p = (unsigned char*)this;
        *a = (unsigned char)t; *b2 = p[0x31]; *c = p[0x32]; *d = p[0x33];
        return true;
    }
    return false;
}
#pragma code_seg()

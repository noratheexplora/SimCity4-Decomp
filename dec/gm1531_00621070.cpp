struct G132D { unsigned bits;
 void SetMinor(int idx, unsigned char v);
};
#pragma code_seg(".text$00621070")
void G132D::SetMinor(int idx, unsigned char v)
{
    int sh;
    unsigned char b = (unsigned char)(bits >> sh);
    b = (b & 7) | (v << 3);
    sh = idx * 8;
    bits = (bits & ~(0xffu << sh)) | ((unsigned)b << sh);
}
#pragma code_seg()


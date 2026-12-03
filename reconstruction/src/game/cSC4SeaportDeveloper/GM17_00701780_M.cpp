struct G17Sp { char pad[0x68]; int off; char pad2[8]; int w; unsigned char Get(unsigned char *base, int row); };
#pragma code_seg(".text$00701780")
unsigned char G17Sp::Get(unsigned char *base, int row)
{
    return base[w * row + off];
}
#pragma code_seg()

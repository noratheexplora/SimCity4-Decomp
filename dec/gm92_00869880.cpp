extern unsigned DAT_00b50958;
extern signed char DAT_00b50be0[];
#pragma code_seg(".text$00869880")
void __cdecl G92M_00869880(int az, short *out)
{
    unsigned row = *((unsigned char *)&az + 1);
    unsigned char n = DAT_00b50958;
    for (int i = 0; i < n; i++) {
        short v = DAT_00b50be0[i + row * 4];
        short w = (v << 7) + v;
        out[i] = w + w;
    }
}
#pragma code_seg()

//@@block 00621380
struct K1Src { unsigned char b[4]; void Pack(int idx, unsigned *out); };
__forceinline void K1Set(volatile unsigned *o, int i, unsigned char v) { int s = (i % 4) * 8; *o = (*o & ~(0xff << s)) | ((unsigned)v << s); }
__forceinline void K1Init(volatile unsigned *o, int i, unsigned char v) { *o = 0; *o = (unsigned)v << ((i % 4) * 8); }
#pragma code_seg(".text$00621380")
void K1Src::Pack(int idx, unsigned *out)
{
    volatile unsigned *vo = out;
    K1Init(vo, idx, b[0]);
    out = (unsigned *)vo;
    K1Set(vo, idx + 1, (unsigned char)(*(unsigned *)b >> 8));
    K1Set(vo, idx + 2, b[2]);
    K1Set(vo, idx + 3, b[3]);
}
#pragma code_seg()








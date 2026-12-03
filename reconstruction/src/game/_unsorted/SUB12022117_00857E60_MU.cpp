//@@block 00857E60
typedef unsigned int uint; typedef unsigned short ushort;
uint FUN_008576b0_00857E60(uint d, uint c, uint a);
struct SF_00857E60 { int dst; int pitch; int a4, a5, a6, a7; };
struct AK_00857E60 { uint alpha; uint key; };
#pragma code_seg(".text$00857E60")
void FUN_00857e60_00857E60(uint* sp, int n, SF_00857E60 sf,
    int sbase, int sstride, uint w, uint h, int a12, int a13,
    uint xoff, uint yoff, uint a16, uint a17, int a18, AK_00857E60 ak)
{
    uint a = ak.alpha >> 24;
    do
    {
        uint s0 = sp[0];
        uint e = sp[1];
        sp += 2;
        uint y = s0 >> 16;
        uint x = s0 & 0xffff;
        uint *d = (uint *)(sf.dst + y * sf.pitch) + x;
        uint xi = (x + xoff) % w;
        ushort *row = (ushort *)(((yoff + y) % h) * sstride + sbase);
        ushort *src = row + xi;
        for (uint cnt = e - s0; cnt != 0; --cnt)
        {
            uint v = *src;
            if ((v & 0x7fff) != ak.key)
            {
                uint c = (-(int)((v >> 15) & 1) & 0xff000000) +
                    ((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8;
                c = ((c >> 5) & 0x70707) + c;
                *d = FUN_008576b0_00857E60(*d, c, a);
            }
            d++;
            src++;
            if (++xi >= w)
            {
                xi = 0;
                src = row;
            }
        }
    }
    while (--n);
}
#pragma code_seg()
// submitted: exp-d; model claude-opus-5-5

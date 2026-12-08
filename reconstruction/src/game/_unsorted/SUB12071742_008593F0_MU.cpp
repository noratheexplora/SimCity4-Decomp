typedef unsigned int uint; typedef unsigned short ushort;
struct SF_008593F0_008593F0 { int dst; int pitch; int a4, a5, a6, a7; };
struct AK_008593F0_008593F0 { uint alpha; uint key; };
#pragma code_seg(".text$008593F0")
void FUN_008593f0_008593F0(uint* sp, int n, SF_008593F0_008593F0 sf,
    int sbase, int sstride, uint w, uint h, int a12, int a13,
    uint xoff, uint yoff, uint a16, uint a17, int a18, AK_008593F0_008593F0 ak)
{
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
                uint c = ((v & 0x1f) + ((v & 0x3e0) + 0x3fc0000 + (v & 0x7c00) * 8) * 8) * 8;
                c = ((c >> 5) & 0x70707) + c;
                *d = c;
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
// submitted: f2-a; model claude-fable-5-2

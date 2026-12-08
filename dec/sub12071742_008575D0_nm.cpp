typedef unsigned int uint; typedef unsigned short ushort;
uint FUN_008576b0(uint d, uint c, uint a);
struct SF_008575D0 { int dst; int pitch; int a4, a5, a6, a7; };
struct AK_008575D0 { uint alpha; uint key; };
#define BODY \
        for (uint cnt = e - s0; cnt != 0; --cnt) \
        { \
            uint v = *src; \
            if ((v & 0x7fff) != ak.key) \
            { \
                uint dv = *d; \
                uint c = (-(int)((v >> 15) & 1) & 0xff000000) + \
                    ((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8; \
                c = ((c >> 5) & 0x70707) + c; \
                *d = FUN_008576b0(dv, c, a); \
            } \
            d++; \
            src++; \
        } \
    } \
    while (--n); \
}
#pragma code_seg(".text$008575D0")
void FUN_008575d0(uint* sp, int n, SF_008575D0 sf,
    int sbase, int sstride, uint w, uint h, int a12, int a13,
    uint xoff, uint yoff, uint a16, uint a17, int a18, AK_008575D0 ak)
{
    uint a = ak.alpha >> 24;
    do
    {
        uint s0 = sp[0];
        uint e = sp[1];
        sp += 2;
        uint y = s0 >> 16;
        uint *d = (uint *)(sf.dst + y * sf.pitch);
        ushort *src = (ushort *)(sbase + y * sstride);
        uint x = s0 & 0xffff;
        d += x; src += x;
BODY
#pragma code_seg()
// submitted: f4-a; model claude-fable-5-2
// fixes-bug: draft used volatile, read an uninitialised alpha and wrong source base/stride/key arguments
// improves: 008575D0

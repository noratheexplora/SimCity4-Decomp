typedef unsigned int uint; typedef unsigned short ushort;
#pragma code_seg(".text$00831A10")
void FUN_00831a10(uint *spans, int rows, char *dst, int dstPitch, int a5, int a6, int a7, int a8,
    char *src, int srcPitch, int a11, int a12, int a13, int a14, int u0, int v0, int du, int dv, int a19, uint alphaBits)
{
    uint alpha = alphaBits >> 27;
    do
    {
        uint s0 = spans[0];
        uint s1 = spans[1];
        spans += 2;
        ushort *d = (ushort *)(dst + dstPitch * (s0 >> 16) + (s0 & 0xffff) * 2);
        ushort *row = (ushort *)(src + ((dv * (s0 >> 16) + v0) >> 16) * srcPitch);
        uint u = du * (s0 & 0xffff) + u0;
        int n = s1 - s0;
        for (; n != 0; n--)
        {
            uint c = row[u >> 16];
            uint s = (c & 0x8000) + ((c & 0xf) + ((c & 0xf0) + (c & 0xf00) * 2) * 2) * 2;
            s = ((s >> 4) & 0x421) + s;
            s |= 0xffff0000;
            uint t = *d;
            *d = (ushort)((((((s & 0x3e0) - (t & 0x3e0)) * alpha + ((t & 0xffffffe0) + 0x10) * 32) & 0x7c00)
                 + ((((s & 0x7c1f) - (t & 0x7c1f)) * alpha + 0x4010 + (t & 0xfffffc1f) * 32) & 0xf83e0)) >> 5 | 0x8000);
            d++;
            u += du;
        }
    }
    while (--rows);
}
#pragma code_seg()
// submitted: draft8-b; model claude-opus-5-5
// fixes-bug: best draft writes through uninitialised dst pointer on the first row and drops the final *2 in the 4444->555 colour expansion
// improves: 00831A10

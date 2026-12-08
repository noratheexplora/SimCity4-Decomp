typedef unsigned int uint;
struct PF_82ABF0_0082ABF0 {
    char pad[0x2c];
    int format;
    uint Convert(uint c);
};
#pragma code_seg(".text$0082ABF0")
uint PF_82ABF0_0082ABF0::Convert(uint c)
{
    uint t;
    switch (format)
    {
    case 4:
    case 6:
        t = ((c & 0x1f) + ((c & 0x3e0) + (c & 0x7c00) * 8) * 8) * 8;
        return ((t >> 5 & 0x70707) - 0x1000000) + t;
    case 5:
        t = ((c & 0xf800) * 0x20 + (c & 0x1f)) * 8;
        return (t >> 5 & 0x70007) + (c >> 1 & 0x300) + t + ((c & 0x7e0) + 0x7f80000) * 0x20;
    case 7:
        return ((((c & 0xf00) + 0xf0000) * 0x10 + (c & 0xf0)) * 0x10 + (c & 0xf)) * 0x11;
    case 8:
    case 9:
        return c | 0xff000000;
    default:
        return 0;
    }
}
#pragma code_seg()
// submitted: c1-a; model claude-opus-5-5

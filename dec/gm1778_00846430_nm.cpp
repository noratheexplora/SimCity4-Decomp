// NM 00846430: orig 202 B = ours; draft had alpha one slot off (arg 19, not 20) + volatile; whole arg list as one by-value struct gives the orig push-ecx local for the run counter (dead param slot otherwise); remains: imul edx(dpitch),ecx order vs ours imul ecx,[dpitch] (W_prmw, temps, operand order no)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G1778A_00846430 {
    unsigned *sp; int n; int dst; int dpitch; int a4, a5, a6, a7, a8, a9;
    unsigned mod; int a11, a12, a13; int off; int a15, a16, a17, a18; unsigned alpha;
};
#pragma code_seg(".text$00846430")
void G1778_Blend_00846430(G1778A_00846430 a)
{
    unsigned al = a.alpha >> 27;
    do
    {
        unsigned v = a.sp[0];
        unsigned end = a.sp[1];
        a.sp += 2;
        unsigned short *d = (unsigned short *)(a.dpitch * (v >> 16) + a.dst + (v & 0xffff) * 2);
        unsigned r = ((v & 0xffff) + a.off) % a.mod;
        for (int cnt = end - v; cnt != 0; cnt--)
        {
            unsigned c = *d;
            unsigned rb = ((c & 0xfffff81f) * 0x20 + 0x8010 + (0xf81f - (c & 0xf81f)) * al) & 0x1f03e0;
            *d = (unsigned short)(((((0x7e0 - (c & 0x7e0)) * al + ((c & 0xffffffe0) + 0x10) * 0x20) & 0xfc00) + rb) >> 5);
            d++;
            r++;
            if (r >= a.mod)
                r = 0;
        }
        a.n--;
    }
    while (a.n != 0);
}
#pragma code_seg()

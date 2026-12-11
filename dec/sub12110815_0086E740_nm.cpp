// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
#pragma intrinsic(memcpy, memset)
struct G232S_0086E740 {
    char pad[0x1c];
    unsigned lim;
    unsigned pos;
    int avail;
    int state[1];
};
void __cdecl G232R_00871350(void *p);
#pragma code_seg(".text$0086E740")
int __cdecl G232F_0086E740(G232S_0086E740 *st, int n, int unused, int *out)
{
    if (!(st->pos < st->lim)) return -1;
    st->pos += n;
    int rem = st->pos - st->lim;
    if (rem <= 0) rem = 0; else n -= rem;
    int av = st->avail;
    while (n > 0)
    {
        int k = n < av ? n : av;
        int *dst = out;
        out += k;
        n -= k;
        memcpy(dst, (int *)st + (0x35a - st->avail), k * 4);
        st->avail -= k;
        if (n > 0) { G232R_00871350((char *)st + 0x28); st->avail = 0x1b0; av = 0x1b0; }
    }
    if (rem > 0) memset(out, 0, rem * 4);
    return 1;
}
#pragma code_seg()
// submitted: v1-a; model opus
// fixes-bug: best draft advanced out before memcpy (copied to out+k); also adds vc6 flags line
// improves: 0086E740

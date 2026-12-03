struct G184E_006DB060 { char a[2]; };
struct G184I_006DB060 { G184E_006DB060 *cur, *first, *last; G184E_006DB060 **node; };
#pragma code_seg(".text$006DB060")
void __cdecl G184F_006DB060(G184I_006DB060 it, G184E_006DB060 *end)
{
    G184E_006DB060 *c = it.cur;
    for (; c != end; ) {
        c++;
        if (c == it.last) {
            G184E_006DB060 **n = it.node + 1;
            it.node = n;
            c = *n;
            it.last = c + 64;
        }
    }
}
#pragma code_seg()

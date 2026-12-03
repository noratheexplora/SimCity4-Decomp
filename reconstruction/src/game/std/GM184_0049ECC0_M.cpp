struct G184E_0049ECC0 { char a[8]; };
struct G184I_0049ECC0 { G184E_0049ECC0 *cur, *first, *last; G184E_0049ECC0 **node; };
#pragma code_seg(".text$0049ECC0")
void __cdecl G184F_0049ECC0(G184I_0049ECC0 it, G184E_0049ECC0 *end)
{
    G184E_0049ECC0 *c = it.cur;
    for (; c != end; ) {
        c++;
        if (c == it.last) {
            G184E_0049ECC0 **n = it.node + 1;
            it.node = n;
            c = *n;
            it.last = c + 16;
        }
    }
}
#pragma code_seg()

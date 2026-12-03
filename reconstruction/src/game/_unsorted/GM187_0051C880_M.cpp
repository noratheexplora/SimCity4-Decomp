struct G187P_0051C880 { unsigned a, b; };
#pragma code_seg(".text$0051C880")
void FUN_0051c880(G187P_0051C880* dst, unsigned n, const G187P_0051C880& src)
{
    G187P_0051C880* cur = dst;
    for (; n > 0; --n, ++cur)
        if (cur) { cur->a = src.a; cur->b = src.b; }
}
#pragma code_seg()

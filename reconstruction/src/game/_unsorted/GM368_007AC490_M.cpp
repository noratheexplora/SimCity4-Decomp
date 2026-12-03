struct G7A_007AC490 { int a, b, c; };
void __cdecl Fn_007aa9c0(G7A_007AC490 *p, G7A_007AC490 v, int x);
#pragma code_seg(".text$007AC490")
void __cdecl F007AC490(G7A_007AC490 *first, G7A_007AC490 *last, int u, int x)
{
    for (; first != last; first++)
        Fn_007aa9c0(first, *first, x);
}
#pragma code_seg()


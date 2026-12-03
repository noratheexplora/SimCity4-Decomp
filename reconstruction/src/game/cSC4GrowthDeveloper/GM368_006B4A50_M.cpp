struct G6B_006B4A50 { int a, b, c; };
void __cdecl Fn_006b3c10(G6B_006B4A50 *p, G6B_006B4A50 v, int x);
#pragma code_seg(".text$006B4A50")
void __cdecl F006B4A50(G6B_006B4A50 *first, G6B_006B4A50 *last, int u, int x)
{
    for (; first != last; first++)
        Fn_006b3c10(first, *first, x);
}
#pragma code_seg()


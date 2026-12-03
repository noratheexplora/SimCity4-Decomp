struct B_007D04B0 { char d[12]; void FUN_007d0230(B_007D04B0 *s); };
struct G_007D04B0 { int a; B_007D04B0 b; };
#pragma code_seg(".text$007D04B0")
G_007D04B0 *__cdecl FUN_007d04b0(G_007D04B0 *first, G_007D04B0 *last, G_007D04B0 *res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->a = last->a;
        res->b.FUN_007d0230(&last->b);
    }
    return res;
}
#pragma code_seg()


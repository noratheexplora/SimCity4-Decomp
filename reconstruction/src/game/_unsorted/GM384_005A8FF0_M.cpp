struct X1_005A8FF0 { int a, b, c; void Assign_00461210(const X1_005A8FF0 *); };
struct Y1_005A8FF0 { int a, b, c; void Assign_00465a10(const Y1_005A8FF0 *); };
struct E_005A8FF0 {
    int p0; int a, b, c, d; X1_005A8FF0 x; int e, f, g; Y1_005A8FF0 y; int h, i;
};
#pragma code_seg(".text$005A8FF0")
E_005A8FF0 *__cdecl F_005A8FF0(E_005A8FF0 *first, E_005A8FF0 *last, E_005A8FF0 *dst)
{
    for (int n = last - first; n > 0; --n)
    {
        --last;
        --dst;
        dst->a = last->a;
        dst->b = last->b;
        dst->c = last->c;
        dst->d = last->d;
        dst->x.Assign_00461210(&last->x);
        dst->e = last->e;
        dst->f = last->f;
        dst->g = last->g;
        dst->y.Assign_00465a10(&last->y);
        dst->h = last->h;
        dst->i = last->i;
    }
    return dst;
}
#pragma code_seg()


struct SubA_0074D4F0 { int a, b, c; void FUN_00464760(const SubA_0074D4F0 *); };
struct SubB_0074D4F0 { int a, b, c; void FUN_0074b3e0(const SubB_0074D4F0 *); };
struct Five_0074D4F0 { int a, b, c, d, e; };
struct Ten_0074D4F0 { int x[10]; };
struct Big_0074D4F0 {
    int a;
    char b;
    int c;
    SubA_0074D4F0 d;
    SubB_0074D4F0 e;
    Five_0074D4F0 f;
    Ten_0074D4F0 g;
    int h, i, j, k;
    Big_0074D4F0 *F(const Big_0074D4F0 *s);
};
#pragma code_seg(".text$0074D4F0")
Big_0074D4F0 *Big_0074D4F0::F(const Big_0074D4F0 *s) {
    a = s->a;
    b = s->b;
    c = s->c;
    d.FUN_00464760(&s->d);
    e.FUN_0074b3e0(&s->e);
    f = s->f;
    g = s->g;
    h = s->h;
    i = s->i;
    j = s->j;
    k = s->k;
    return this;
}
#pragma code_seg()


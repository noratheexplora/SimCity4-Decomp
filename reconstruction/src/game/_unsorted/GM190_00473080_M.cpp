struct G190_S_00473080 {
    int a, b, c, d;
    G190_S_00473080* F(const G190_S_00473080* s);
};
#pragma code_seg(".text$00473080")
G190_S_00473080* G190_S_00473080::F(const G190_S_00473080* s)
{
    a = s->a; b = s->b; c = s->c; d = s->d;
    return this;
}
#pragma code_seg()

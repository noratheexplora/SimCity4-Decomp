struct G124S_0059B530 {
    int a, b, c, d, e, f, g, h;
    G124S_0059B530 *Copy(const G124S_0059B530 *s);
};
#pragma code_seg(".text$0059B530")
G124S_0059B530 *G124S_0059B530::Copy(const G124S_0059B530 *s)
{
    a = s->a; b = s->b; c = s->c; d = s->d; e = s->e; f = s->f; g = s->g; h = s->h;
    return this;
}
#pragma code_seg()

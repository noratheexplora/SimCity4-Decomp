struct V121_006035E0 { virtual void v0(); };
struct Str121_006035E0 {
    char *a, *b, *c, *d;
    void Assign_00408A70(char *first, char *last, void *x);
};
struct SL121_006035E0 : V121_006035E0 {
    Str121_006035E0 str;
    int x14, x18, x1c;
    SL121_006035E0 *Assign(SL121_006035E0 *o);
};
#pragma code_seg(".text$006035E0")
SL121_006035E0 *SL121_006035E0::Assign(SL121_006035E0 *o)
{
    SL121_006035E0 * c_1 = *(SL121_006035E0 * volatile*)&o;
    SL121_006035E0 *c = c_1;
    if (c != this)
    {
        Str121_006035E0 *s;
        s = c ? &c->str : 0;
        if (s != &str)
        {
            str.Assign_00408A70(s->a, s->b, &o);
        }
        x14 = c->x14;
        x18 = c->x18;
        x1c = c->x1c;
    }
    return this;
}
#pragma code_seg()

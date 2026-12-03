//@@block 00671080
void __stdcall Fn_408a70_00671080(char *f, char *l, void *p);
struct Vec_671080_00671080 { char *b, *e, *c, *d; void Assign(char *first, char *last, void *x); };
struct Str_671080_00671080 { unsigned vt; Vec_671080_00671080 v; };
struct V_671080_00671080 { void Copy_915ec0(V_671080_00671080 *s); };
struct C_671080_00671080 {
    unsigned w0, w1, w2, w3;
    Str_671080_00671080 s1;
    Str_671080_00671080 s2;
    unsigned w4, w5;
    Str_671080_00671080 s3;
    unsigned w6, w7;
    V_671080_00671080 v;
    C_671080_00671080 *Assign(C_671080_00671080 *o);
};
#pragma code_seg(".text$00671080")
C_671080_00671080 *C_671080_00671080::Assign(C_671080_00671080 *o)
{
    C_671080_00671080 * c_1 = *(C_671080_00671080 * volatile*)&o;
    C_671080_00671080 *c = c_1;
    w0 = c->w0; w1 = c->w1; w2 = c->w2; w3 = c->w3;
    Str_671080_00671080 *p1 = &c->s1;
    Vec_671080_00671080 *s = p1 ? &p1->v : 0;
    if (s != &s1.v)
    {
        s1.v.Assign(s->b, s->e, &o);
    }
    Str_671080_00671080 *p2 = &c->s2;
    s = p2 ? &p2->v : 0;
    if (s != &s2.v)
    {
        s2.v.Assign(s->b, s->e, &o);
    }
    w4 = c->w4; w5 = c->w5;
    Str_671080_00671080 *p3 = &c->s3;
    s = p3 ? &p3->v : 0;
    if (s != &s3.v)
    {
        s3.v.Assign(s->b, s->e, &o);
    }
    w6 = c->w6; w7 = c->w7;
    v.Copy_915ec0(&c->v);
    return this;
}
#pragma code_seg()







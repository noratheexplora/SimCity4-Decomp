struct S408C20_00408C20 { char *a, *b; };
struct Str408C20_00408C20 { void app(char *f, char *l, void *t); void Op(S408C20_00408C20 *s); };
#pragma code_seg(".text$00408C20")
void Str408C20_00408C20::Op(S408C20_00408C20 *s)
{
    char *b = s->a;
    char * c_29 = *(char * volatile*)&s->b;
    char *e = c_29;
    app(b, e, &s);
}
#pragma code_seg()

//@@block 00498080
struct S_00498080 { char *a, *b; };
struct Str_00498080 { void app(char *f, char *l, void *t); void Op(S_00498080 *s); };
#pragma code_seg(".text$00498080")
void Str_00498080::Op(S_00498080 *s)
{
    char *b = s->a;
    char * c_29 = *(char * volatile*)&s->b;
    char *e = c_29;
    app(b, e, &s);
}
#pragma code_seg()


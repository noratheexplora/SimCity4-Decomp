struct E32_005AFC90_005AFC90 { char a[12]; char b[12]; int c; int d; };
struct V32_005AFC90_005AFC90 { E32_005AFC90_005AFC90 *b, *e; };
struct S_005AFC90_005AFC90 { virtual void v0_005AFC90(); virtual void v1_005AFC90(); virtual void v2_005AFC90(); virtual void v3(); virtual void v4(); virtual void v5_005AFC90(); virtual void v6_005AFC90(); virtual void v7_005AFC90(); virtual void v8_005AFC90();
    virtual void Cnt(unsigned n); virtual void v10_005AFC90(); virtual void v11_005AFC90(); virtual void Put12(int v); };
void __cdecl FUN_005da580_005AFC90(S_005AFC90_005AFC90 *s, void *p);
#pragma code_seg(".text$005AFC90")
S_005AFC90_005AFC90 *__cdecl F_005AFC90_005AFC90(S_005AFC90_005AFC90 *s, V32_005AFC90_005AFC90 *v)
{
    unsigned n = v->e - v->b;
    s->Cnt(n);
    for (unsigned i = 0; i < n; i++) {
        E32_005AFC90_005AFC90 *el = &v->b[i];
        FUN_005da580_005AFC90(s, el->a);
        FUN_005da580_005AFC90(s, el->b);
        s->Put12(el->c);
        s->Put12(el->d);
    }
    return s;
}
#pragma code_seg()

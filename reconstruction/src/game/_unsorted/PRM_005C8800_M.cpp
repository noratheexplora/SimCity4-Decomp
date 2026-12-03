struct Q324_005C8800 { int a, b, c; void Cp(const Q324_005C8800 *s); };
struct P324_005C8800 { int k; Q324_005C8800 q1; Q324_005C8800 q2; P324_005C8800 *Ctor(const int *key, const Q324_005C8800 *s); };
#pragma code_seg(".text$005C8800")
P324_005C8800 *P324_005C8800::Ctor(const int *key, const Q324_005C8800 *s)
{
    k = *key;
    Q324_005C8800 *d = &q1;
    d->Cp(s);
    s++;
    (d + 1)->Cp(s);
    return this;
}
#pragma code_seg()

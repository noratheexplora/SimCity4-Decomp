//@@block 005A6220
struct Pr_005A6220 { int a, b; };
struct T {
    int f[9];
    Pr_005A6220 p[3];
    T *Copy(const T *o);
};
#pragma code_seg(".text$005A6220")
T *T::Copy(const T *o)
{
    f[0] = o->f[0];
    f[1] = o->f[1];
    f[2] = o->f[2];
    f[3] = o->f[3];
    f[4] = o->f[4];
    f[5] = o->f[5];
    f[6] = o->f[6];
    f[7] = o->f[7];
    f[8] = o->f[8];
    Pr_005A6220 *d = p; const Pr_005A6220 *s = o->p; int n = 3;
    do { d->a = s->a; d->b = s->b; d++; s++; } while (--n);
    return this;
}
#pragma code_seg()
// submitted: wave6-b; model claude-opus-5-5

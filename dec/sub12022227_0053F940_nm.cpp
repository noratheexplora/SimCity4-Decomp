//@@block 0053F940
struct E53F940 { unsigned a, b, c; };
__forceinline void Copy53(E53F940 *d, const E53F940 *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
struct V53F940 {
    E53F940 *start, *finish, *eos;
    void Ovf(E53F940 *pos, const E53F940 *x, const E53F940 *const *tag, unsigned n, bool atend);
    E53F940 *Insert(E53F940 *pos, const E53F940 *x);
};
void __cdecl Mv53F940(E53F940 *, E53F940 *, E53F940 *, const E53F940 *const *, int);
#pragma code_seg(".text$0053F940")
E53F940 *V53F940::Insert(E53F940 *pos, const E53F940 *x)
{
    E53F940 *e = eos;
    unsigned n = pos - start;
    if (finish != e)
    {
        if (pos == finish)
        {
            if (finish)
            {
                *finish = *x;
            }
            ++finish;
        }
        else
        {
            if (finish)
            {
                Copy53(finish, finish - 1);
            }
            E53F940 * a_23 = finish - 1;
            ++finish;
            E53F940 c = *x;
            Mv53F940(pos, finish - 2, a_23, &x, 0);
            *pos = c;
        }
    }
    else
    {
        Ovf(pos, x, &x, 1, false);
    }
    return start + n;
}
#pragma code_seg()













// submitted: exp-g; model claude-sonnet-5-5
// improves: 0053F940
// cleaner: removed volatile cast

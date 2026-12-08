//@@block 005C23E0
const char *__cdecl Search_23E0(const char *, const char *, const char *, const char *, unsigned *, unsigned *, unsigned);
struct S_23E0 { const char *b, *e; unsigned find(const char *s, unsigned pos, unsigned n) const; };
#pragma code_seg(".text$005C23E0")
unsigned S_23E0::find(const char *s, unsigned pos, unsigned n) const
{
    const char * c_391 = b;
    const char *bb = c_391;
    unsigned sz = e - bb;
    if (!(n > sz == 0))
    {
        return (unsigned)-1;
    }
    else
    {
        if (n == 0)
        {
            return *(pos < sz ? &pos : &sz);
        }
        unsigned rem = sz - n;
        const char *last = bb + *(pos < rem ? &pos : &rem) + n;
        const char * c_390 = *(const char * *)&s;
        const char *r = Search_23E0(bb, last, c_390, c_390 + n, &pos, &pos, pos);
        if (r == last)
        {
            return (unsigned)-1;
        }
        else
        {
            return r - bb;
        }
        const char * c_560 = *(const char * *)&s;
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 005C23E0
// cleaner: volatile removed (automatic)

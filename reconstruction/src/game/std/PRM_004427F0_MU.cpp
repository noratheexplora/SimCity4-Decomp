//@@block 004427F0
struct EqT_4427F0_004427F0 { EqT_4427F0_004427F0() {} };
const char *__cdecl FUN_004426c0_004427F0(const char *, const char *, const char *, const char *, EqT_4427F0_004427F0);
struct Str_4427F0_004427F0 {
    char *b, *e, *c;
    unsigned size() const { return e - b; }
    unsigned find(const char *s, unsigned pos, unsigned n) const;
};
#pragma code_seg(".text$004427F0")
unsigned Str_4427F0_004427F0::find(const char *s, unsigned pos, unsigned n) const
{
    const char *start = b;
    {
        const char *finish = e;
        if (pos + n > (unsigned)(finish - start))
        {
            return (unsigned)-1;
        }
        {
            const char *r = FUN_004426c0_004427F0(start + pos, finish, s, s + n, EqT_4427F0_004427F0());
            int r_34;
            if (r != finish)
            {
                r_34 = r - start;
            }
            else
            {
                r_34 = (unsigned)-1;
            }
            return r_34;
        }
    }
}
#pragma code_seg()

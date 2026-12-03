typedef unsigned int uint;
extern "C" uint strlen(const char *);
#pragma intrinsic(strlen)
struct Eq_005C6610 { };
const char *FUN_005c6060_005C6610(const char *f, const char *l, const char *sf, const char *sl, const Eq_005C6610 &e);
struct TS_005C6610_005C6610 {
    const char *mBegin;
    const char *mEnd;
    int FUN_005c6610(const char *s, uint pos);
};
#pragma code_seg(".text$005C6610")
int TS_005C6610_005C6610::FUN_005c6610(const char *s, uint pos)
{
    uint n = strlen(s);
    const char *b = mBegin;
    const char *e = mEnd;
    if (pos <= (uint)(e - b)) {
        Eq_005C6610 eq;
        const char *r = FUN_005c6060_005C6610(b + pos, e, s, s + n, eq);
        if (r != e)
            return r - b;
    }
    return -1;
}
#pragma code_seg()
// submitted: wave2-a; model claude-opus-5-5

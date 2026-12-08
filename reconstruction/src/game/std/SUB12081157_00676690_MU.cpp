extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
struct Eq676_00676690 { Eq676_00676690() {} };
const char *G38_6762B0_00676690(const char *f1, const char *l1, const char *f2, const char *l2, Eq676_00676690 eq);
struct TS_00676690_00676690 {
    char *b, *e;
    int FUN_00676690(char *s, unsigned pos);
};
#pragma code_seg(".text$00676690")
int TS_00676690_00676690::FUN_00676690(char *s, unsigned pos)
{
    unsigned n = strlen(s);
    char *f = b, *l = e;
    if (pos < (unsigned)(l - f)) {
        const char *r = G38_6762B0_00676690(f + pos, l, s, s + n, Eq676_00676690());
        if (r != l) return r - f;
    }
    return -1;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude

struct G168R_00818140_00818140 { const char *b; const char *e; };
struct PredC_00818140 { PredC_00818140() {} };
const char *__cdecl F004426c0_00818140(const char *b, const char *e, const char *p, const char *q, PredC_00818140 x);
extern char DAT_00abfca0_00818140[];
extern char DAT_00abfca4_00818140[];
struct Vec_00818140 { G168R_00818140_00818140 *b, *e; bool empty() const { return b == e; } G168R_00818140_00818140 *begin() { return b; } G168R_00818140_00818140 *end() { return e; } };
struct G168_00818140_00818140 {
    char pad0[0x44]; int major, minor;
    char pad1[0x58 - 0x4c]; Vec_00818140 v;
    bool F(int *pmaj, int *pmin);
};
__forceinline int Find(const char *b, const char *e)
{
    unsigned n = e - b;
    if (n >= 8 && n >= 4)
    {
        const char *f = F004426c0_00818140(b, e, DAT_00abfca0_00818140, DAT_00abfca4_00818140, PredC_00818140());
        if (f != e) return (int)(f - b);
    }
    return -1;
}
#pragma code_seg(".text$00818140")
bool G168_00818140_00818140::F(int *pmaj, int *pmin)
{
    if (major == -1)
    {
        minor = 0;
        major = 0;
        if (!v.empty())
        {
            const char *b = v.b->b;
            const char *e = v.b->e;
            if (Find(b, e) == 0)
            {
                char c = b[5];
                char d = b[7];
                if (c >= '0' && c <= '9')
                    major = c - '0';
                if (d >= '0' && d <= '9')
                    minor = d - '0';
            }
        }
    }
    *pmaj = major;
    *pmin = minor;
    return true;
}
#pragma code_seg()
// submitted: dv2-a; model claude-fable-5-2

//@@block 006000F0
extern "C" int __cdecl _strnicmp(const char *, const char *, unsigned int);
struct S6000F0 { void *vt; char *b; char *e; short size() const { return e - b; } const char *c_str() const { return b; } };
template <class T> inline const T &Min6000F0(const T &a, const T &b) { return b < a ? b : a; }
struct Less6000F0 { bool Cmp_006000f0(const S6000F0 *a, const S6000F0 *b); };
#pragma code_seg(".text$006000F0")
bool Less6000F0::Cmp_006000f0(const S6000F0 *a, const S6000F0 *b)
{
    unsigned la = a->size();
    unsigned lb = b->size();
    int r = _strnicmp(a->c_str(), b->c_str(), Min6000F0(la, lb));
    if (r == 0)
    {
        return la < lb;
    }
    return r < 0;
}
#pragma code_seg()

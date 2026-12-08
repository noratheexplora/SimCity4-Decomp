//@@block 0067DFD0
extern void FUN_0090cf63(void *p);
extern unsigned FUN_0090fe93(const char *s);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Alloc { W_prmw<char> c; };
struct SStr { char *s; char *f; char *e; SStr(const SStr &src, unsigned pos, unsigned n, const Alloc &a); };
struct cRZString {
    int vt; SStr str; int x;
    __forceinline cRZString(const SStr *src) : str(*src, 0, (unsigned)-1, Alloc()) { vt = 0xa80810; x = 0; }
    __forceinline ~cRZString() { vt = 0xa80810; if (str.s) FUN_0090cf63(str.s); }
    bool BeginsWith(const char *s, unsigned n);
    bool EndsWith(const char *s, unsigned n);
    int Strip(char c); int _pad_prm[1]; };
#pragma code_seg(".text$0067DFD0")
bool __stdcall ParseKey_0067DFD0(cRZString *s, unsigned *out)
{
    if (s->BeginsWith("Key:{", 5) && s->EndsWith("}", 1))
    {
        unsigned * c_147 = *(unsigned * volatile*)&out;
        {
            cRZString k(s ? &s->str : 0);
            k.Strip('{');
            c_147[1] = FUN_0090fe93(k.str.s);
            k.Strip(',');
            c_147[2] = FUN_0090fe93(k.str.s);
            k.Strip(',');
            c_147[0] = FUN_0090fe93(k.str.s);
        }
        return true;
    }
    return false;
}
#pragma code_seg()



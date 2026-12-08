extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
typedef double D881;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Tag881 { W_prmw<char> c; __forceinline Tag881() { c = 0; } };
D881* UCopy881(D881* f, D881* l, D881* r, const Tag881& t);
D881* UFillN881(D881* f, unsigned n, const D881& x);
D881* UCopy2_881(D881* f, D881* l, D881* r, const Tag881& t);
struct Vec881 {
  D881* b; D881* e; D881* c;
  void _M_insert_overflow(D881* pos, const D881& x, const Tag881& t, unsigned n, bool atend);
  void _M_fill_insert(D881* pos, unsigned n, const D881& x);
};
#pragma code_seg(".text$00464C20")
void Vec881::_M_fill_insert(D881* pos, unsigned n, const D881& x)
{
    if (n != 0) {
        if ((unsigned)(c - e) >= n) {
            D881 xc = x;
            const unsigned after = e - pos;
            D881 *oldf = e;
            if (after > n) {
                UCopy881(e - n, e, e, Tag881());
                e += n;
                {
                    int bytes = (char *)(oldf - n) - (char *)pos;
                    if (bytes > 0)
                        memmove((char *)oldf - bytes, pos, bytes);
                }
                for (D881 *p = pos; p != pos + n; ++p)
                    *p = xc;
            } else {
                UFillN881(e, n - after, xc);
                e += n - after;
                UCopy2_881(pos, oldf, e, Tag881());
                e += after;
                for (D881 *p = pos; p != oldf; ++p)
                    *p = xc;
            }
        } else
            _M_insert_overflow(pos, x, Tag881(), n, false);
    }
}
// submitted: wave11-c; model claude-opus-5-5
// fixes-bug: best draft reads uninitialised c_12 instead of pos (pos only assigned after use); rewritten in STLport _M_fill_insert form
// improves: 00464C20

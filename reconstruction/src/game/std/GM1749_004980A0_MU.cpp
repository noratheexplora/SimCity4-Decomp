namespace _STL {
void __cdecl __stl_throw_out_of_range(const char *);
}
struct Tag_004980A0_004980A0 { Tag_004980A0_004980A0() {} };
template <class T> inline const T &Min_004980A0_004980A0(const T &a, const T &b) { return b < a ? b : a; }
struct AP_004980A0_004980A0 { char *c; AP_004980A0_004980A0(char *p) : c(p) {} };
struct SB_004980A0_004980A0 {
    char *b;
    char *e;
    AP_004980A0_004980A0 c;
    SB_004980A0_004980A0() : b(0), e(0), c(0) {}
};
struct Str_004980A0_004980A0 : SB_004980A0_004980A0 {
    Str_004980A0_004980A0(const char *f, const char *l) { RangeInit_004980A0(f, l); }
    void RangeInit_004980A0(const char *f, const char *l) { RangeInit_00408420_004980A0(f, l, Tag_004980A0_004980A0()); }
    void RangeInit_00408420_004980A0(const char *f, const char *l, const Tag_004980A0_004980A0 &t);
    unsigned size() const { return e - b; }
    Str_004980A0_004980A0 substr(unsigned pos, unsigned n) const;
};
#pragma code_seg(".text$004980A0")
Str_004980A0_004980A0 Str_004980A0_004980A0::substr(unsigned pos, unsigned n) const
{
    if (pos > size())
        _STL::__stl_throw_out_of_range("basic_string");
    return Str_004980A0_004980A0(b + pos, b + pos + Min_004980A0_004980A0(n, size() - pos));
}
#pragma code_seg()

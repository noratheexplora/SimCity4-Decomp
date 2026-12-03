// 00775B50: basic_string-style replace(pos, n, const S&) in STLport form; min by reference, Tag with user ctor passed by const& (lands in dead n slot), s.e/s.b read into locals last-first
struct Tag_775B50_00775B50 { Tag_775B50_00775B50() {} };
template <class T> inline const T &Min_775B50_00775B50(const T &a, const T &b) { return b < a ? b : a; }
struct G154_Str_00775B50_00775B50 {
    char *b, *e;
    unsigned size() const { return e - b; }
    unsigned max_size() const { return (unsigned)-1 - 1; }
    G154_Str_00775B50_00775B50 &F00775100_00775B50(char *a, char *z, char *sb, char *se, const Tag_775B50_00775B50 &t);   // 0x775100
    G154_Str_00775B50_00775B50 &R(unsigned pos, unsigned n, const G154_Str_00775B50_00775B50 &s);
};
extern const char DAT_00a806f0_00775B50[];
void __cdecl G154_ThrowOOR_009DD0A0_00775B50(const char *m);
void __cdecl G154_ThrowLen_009DD1D0_00775B50(const char *m);
#pragma code_seg(".text$00775B50")
G154_Str_00775B50_00775B50 &G154_Str_00775B50_00775B50::R(unsigned pos, unsigned n, const G154_Str_00775B50_00775B50 &s)
{
    if (pos > size())
        G154_ThrowOOR_009DD0A0_00775B50(DAT_00a806f0_00775B50);
    const unsigned len = Min_775B50_00775B50(n, size() - pos);
    if (size() - len >= max_size() - s.size())
        G154_ThrowLen_009DD1D0_00775B50(DAT_00a806f0_00775B50);
    char *l = s.e, *f = s.b;
    return F00775100_00775B50(b + pos, b + pos + len, f, l, Tag_775B50_00775B50());
}
#pragma code_seg()


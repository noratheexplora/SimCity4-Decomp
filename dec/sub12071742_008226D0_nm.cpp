struct G14e_Eq { G14e_Eq() {} };
struct G14e_CharBox { char c; };
struct G14e_Tag { G14e_Tag() {} };
const char* G14e_Search(const char* f1, const char* l1, const char* f2, const char* l2, G14e_Eq);
const char* G14e_FindIf(const char* f, const char* l, G14e_CharBox b, const G14e_Tag&);
extern const char g14e_slash[];
struct G14e_Str {
    char* start; char* finish; char* eos; int a, b;
    unsigned size() const { return finish - start; }
    void erase(unsigned pos, unsigned n);
    void assign(const char* f, const char* l);
    unsigned find(char c, unsigned pos) const;
    unsigned findc(char c) const {
        if (0 >= size()) return (unsigned)-1;
        G14e_CharBox b; b.c = c;
        const char* r = G14e_FindIf(start, finish, b, G14e_Tag());
        return r != finish ? r - start : (unsigned)-1;
    }
    unsigned find2() const {
        if (2 > size()) return (unsigned)-1;
        const char* r = G14e_Search(start, finish, g14e_slash, g14e_slash + 2, G14e_Eq());
        return r != finish ? r - start : (unsigned)-1;
    }
};
struct G14e_RZStr { void* vt; G14e_Str s; };
struct G14e_URL {
    char p0[0x34]; G14e_Str user; G14e_Str pass;
    bool ParseUsernameAndPassword(G14e_RZStr& src);
};
#pragma code_seg(".text$008226D0")
bool G14e_URL::ParseUsernameAndPassword(G14e_RZStr& src)
{
    user.erase(0, (unsigned)-1);
    pass.erase(0, (unsigned)-1);
    G14e_Str& s = src.s;
    const char* fin = s.finish;
    const char* beg = s.start;
    if ((unsigned)(fin - beg) >= 2)
    {
        const char* p = G14e_Search(beg, fin, g14e_slash, g14e_slash + 2, G14e_Eq());
        if (p != fin && p - beg == 0)
        {
            unsigned at;
            const char* l2 = fin;
            const char* f2 = s.start;
            if (l2 - f2 != 0)
            {
                G14e_CharBox b; b.c = '@';
                const char* r = G14e_FindIf(f2, l2, b, G14e_Tag());
                at = r != l2 ? r - f2 : (unsigned)-1;
            }
            else
                at = (unsigned)-1;
            if (at < s.size())
            {
                user.assign(s.start, s.start + at);
                s.erase(0, at + 1);
                unsigned pos = user.find(':', 0);
                if (pos < user.size())
                {
                    const char* q = user.start + pos + 1;
                    pass.assign(q, q + (user.size() - pos - 1));
                    user.erase(pos, user.size() - pos);
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: l4-a; model claude-opus-5-5
// fixes-bug: draft placed user/pass strings at this+0x2c/+0x5c instead of +0x34/+0x48, and used volatile
// improves: 008226D0

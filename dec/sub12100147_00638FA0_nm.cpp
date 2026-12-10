struct N638 { N638* next; unsigned val; };
struct V638 { N638** b; N638** e; N638** c; unsigned size() const { return e - b; } N638*& operator[](unsigned i) { return b[i]; } };
struct T638 { long h; V638 v; unsigned num;
    unsigned bkt_num(const unsigned& k) const { return k % v.size(); } };
struct It638 { N638* n; T638* t;
    unsigned& operator*() const { return n->val; }
    N638* skip() const {
        unsigned bk = t->bkt_num(n->val);
        unsigned sz = t->v.size();
        N638* i = 0;
        while (i == 0 && ++bk < sz)
            i = t->v[bk];
        return i;
    }
    It638& operator++() {
        N638* nx = n->next;
        n = nx ? nx : skip();
        return *this;
    }
};
struct Pr638 { It638 it; bool ok; };
struct Tag638 { int d; };
unsigned __cdecl Dist638(const It638& a, const It638& b, const It638& c);
struct HS638 {
    long h; V638 v; unsigned num;
    void Resize(unsigned n);
    Pr638 InsNoResize(const unsigned& v);
    void InsertRange(It638 f, It638 l, Tag638 tag);
};
#pragma code_seg(".text$00638FA0")
void HS638::InsertRange(It638 f, It638 l, Tag638 tag)
{
    unsigned n = Dist638(f, l, f);
    Resize(num + n);
    if (n > 0) {
        *(unsigned*)&l.n = n;
        It638 it = f;
        do {
            InsNoResize(*it);
            ++it;
        } while (--*(unsigned*)&l.n);
    }
}
#pragma code_seg()
// submitted: d1-b; model claude-fable-5-2
// improves: 00638FA0

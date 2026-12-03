//@@block 0059F980
void __cdecl Del59_0090cf63_0059F980(void *);
template <class T> struct W_prmw_0059F980 { T v; W_prmw_0059F980() {} W_prmw_0059F980(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0059F980 &operator=(T x) { v = x; return *this; } };
struct S59_0059F980 { char *b, *e, *c; S59_0059F980(const S59_0059F980 &); ~S59_0059F980() { if (b) Del59_0090cf63_0059F980(b); } };
struct P59_0059F980 { S59_0059F980 first; int second; P59_0059F980(const S59_0059F980 &k) : first(k), second(0) {} };
struct Nd59_0059F980 { W_prmw_0059F980<int> col; Nd59_0059F980 *p, *l, *r; S59_0059F980 k; int v; };
struct It59_0059F980 { Nd59_0059F980 *n; It59_0059F980() {} It59_0059F980(Nd59_0059F980 *x) : n(x) {} It59_0059F980(const It59_0059F980 &o) : n(o.n) {} };
int __cdecl cmp59_004973c0_0059F980(char *, char *, char *, char *);
inline int Cmp59_0059F980(char *f1, char *l1, char *f2, char *l2) { return cmp59_004973c0_0059F980(f1, l1, f2, l2); }
inline bool Less59_0059F980(const S59_0059F980 &a, const S59_0059F980 &b) { return Cmp59_0059F980(a.b, a.e, b.b, b.e) < 0; }
struct M59_0059F980 { Nd59_0059F980 *hdr; Nd59_0059F980 *lower_0059fa00_0059F980(const S59_0059F980 &); It59_0059F980 *ins_0059fa50_0059F980(It59_0059F980 *, It59_0059F980, const P59_0059F980 &); int *F(const S59_0059F980 &k); };
#pragma code_seg(".text$0059F980")
int *M59_0059F980::F(const S59_0059F980 &k)
{
    Nd59_0059F980 *n = lower_0059fa00_0059F980(k);
    if (n == hdr || Less59_0059F980(k, n->k))
    {
        It59_0059F980 r;
        const P59_0059F980 a_25 = P59_0059F980(k);
        ins_0059fa50_0059F980(&r, It59_0059F980(n), a_25);
        n = r.n;
    }
    return &n->v;
}
#pragma code_seg()

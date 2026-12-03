struct G218N_006E5660 { G218N_006E5660 *next; G218N_006E5660 *prev; void *val; };
struct G218I_006E5660 {
    G218N_006E5660 *n;
    G218I_006E5660() {}
    G218I_006E5660(const G218I_006E5660& o) { n = o.n; }
    void*& operator*() const { return n->val; }
    G218I_006E5660 operator++(int) { G218I_006E5660 t = *this; n = n->next; return t; }
    bool operator!=(const G218I_006E5660& o) const { return n != o.n; }
    bool operator==(const G218I_006E5660& o) const { return n == o.n; }
};
struct G218L_006E5660 {
    G218N_006E5660 *head;
    void Erase_006E41F0(int *tag, G218I_006E5660 a, G218I_006E5660 b);
    void Ins_006E4270(G218I_006E5660 pos, G218N_006E5660 *a, G218N_006E5660 *b, int *tag);
    G218L_006E5660 &Assign(const G218L_006E5660 &x);
};
#pragma code_seg(".text$006E5660")
G218L_006E5660 &G218L_006E5660::Assign(const G218L_006E5660 &x)
{
    if (this != &x) {
        G218I_006E5660 last1, first1, last2, first2; int tg;
        last1.n = head; first1.n = head->next;
        last2.n = x.head; first2.n = x.head->next;
        while (first1 != last1 && first2 != last2)
            *first1++ = *first2++;
        if (first2 == last2) Erase_006E41F0(&tg, first1, last1);
        else Ins_006E4270(last1, first2.n, last2.n, &tg);
    }
    return *this;
}
#pragma code_seg()

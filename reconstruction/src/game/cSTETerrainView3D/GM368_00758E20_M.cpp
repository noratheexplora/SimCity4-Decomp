struct E58_00758E20 { int a, b; };
struct N58_00758E20 { N58_00758E20 *next, *prev; E58_00758E20 v; };
struct I58_00758E20 {
    N58_00758E20 *n;
    I58_00758E20() {}
    I58_00758E20(const I58_00758E20 &o) { n = o.n; }
    E58_00758E20 &operator*() const { return n->v; }
    I58_00758E20 operator++(int) { I58_00758E20 t = *this; n = n->next; return t; }
    bool operator!=(const I58_00758E20 &o) const { return n != o.n; }
    bool operator==(const I58_00758E20 &o) const { return n == o.n; }
};
struct CI58_00758E20 { N58_00758E20 *n; I58_00758E20 operator++(int) { I58_00758E20 t; t.n = n; n = n->next; return t; } bool operator!=(const CI58_00758E20 &o) const { return n != o.n; } bool operator==(const CI58_00758E20 &o) const { return n == o.n; } };
struct L58_00758E20 {
    N58_00758E20 *head;
    I58_00758E20 begin() const { I58_00758E20 i; i.n = head->next; return i; }
    I58_00758E20 end() const { I58_00758E20 i; i.n = head; return i; }
    void Erase_006a2600(int *tag, I58_00758E20 f, I58_00758E20 l);
    void Ins_00758700(I58_00758E20 pos, CI58_00758E20 f, CI58_00758E20 l, int *tag);
    L58_00758E20 *Assign(const L58_00758E20 *x);
};
#pragma code_seg(".text$00758E20")
L58_00758E20 *L58_00758E20::Assign(const L58_00758E20 *x)
{
    if (this != x) {
        I58_00758E20 f1 = begin();
        I58_00758E20 l1 = end();
        CI58_00758E20 f2; f2.n = x->head->next;
        CI58_00758E20 l2; l2.n = x->head;
        while (f1 != l1 && f2 != l2)
            *f1++ = *f2++;
        if (f2 == l2)
            Erase_006a2600((int *)&l2, f1, l1);
        else
            Ins_00758700(l1, f2, l2, (int *)&l2);
    }
    return this;
}
#pragma code_seg()


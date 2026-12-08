struct T64 { char d[0x40]; T64(); ~T64(); };
struct V64 {
    T64 *b, *e, *c;
    T64 *erase(T64 *f, T64 *l);
    void insert(T64 *pos, unsigned n, const T64 &x);
    unsigned size() const { return e - b; }
    void resize(unsigned n, const T64 &x) {
        if (n < size()) erase(b + n, e);
        else insert(e, n - size(), x);
    }
    void resize_005aad00(unsigned n);
};
#pragma code_seg(".text$005AAD00")
void V64::resize_005aad00(unsigned n) { resize(n, T64()); }
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

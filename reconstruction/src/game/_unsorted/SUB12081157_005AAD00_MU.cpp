struct T64_005AAD00 { char d[0x40]; T64_005AAD00(); ~T64_005AAD00(); };
struct V64_005AAD00 {
    T64_005AAD00 *b, *e, *c;
    T64_005AAD00 *erase(T64_005AAD00 *f, T64_005AAD00 *l);
    void insert(T64_005AAD00 *pos, unsigned n, const T64_005AAD00 &x);
    unsigned size() const { return e - b; }
    void resize(unsigned n, const T64_005AAD00 &x) {
        if (n < size()) erase(b + n, e);
        else insert(e, n - size(), x);
    }
    void resize_005aad00(unsigned n);
};
#pragma code_seg(".text$005AAD00")
void V64_005AAD00::resize_005aad00(unsigned n) { resize(n, T64_005AAD00()); }
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

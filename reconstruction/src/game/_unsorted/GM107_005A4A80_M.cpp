struct G107_005A4A80 {
    void **b, **e;
    void Erase(void **f, void **l);
    void Fill(void **pos, unsigned n, void **v);
    void Resize(unsigned n);
};
#pragma code_seg(".text$005A4A80")
void G107_005A4A80::Resize(unsigned n) {
    void *v = 0;
    if (n < (unsigned)(e - b)) Erase(b + n, e);
    else Fill(e, n - (e - b), &v);
}
#pragma code_seg()

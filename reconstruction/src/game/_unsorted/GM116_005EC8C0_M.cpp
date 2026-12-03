struct G116V_005EC8C0 {
    char *b, *e;
    void Reserve_004610a0(unsigned n, char *d);
};
struct G116_005EC8C0 {
    int pad0[2];
    int stride;
    int pad1[2];
    G116V_005EC8C0 vec;
    int pad2[1];
    unsigned esize;
    unsigned sz;
    void (__cdecl *cb)(char *p, unsigned a, unsigned b);
    char *Grow(int n);
};
#pragma code_seg(".text$005EC8C0")
char *G116_005EC8C0::Grow(int n)
{
    int add = stride * n;
    G116V_005EC8C0 *v = &vec;
    unsigned total = (sz + add) * esize;
    if ((unsigned)(v->e - v->b) < total) {
        char d = 0;
        v->Reserve_004610a0(total, &d);
        if (cb)
            cb(v->b, sz, sz + add);
    }
    char *r = v->b + esize * sz;
    sz += add;
    return r;
}
#pragma code_seg()

//@@block 004C6920
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G165_K_004C6920 { int a, b, c; unsigned char d; };
struct G165_N_004C6920 { G165_N_004C6920 *next; G165_K_004C6920 k; };
struct G165_H_004C6920 {
    W_prmw<int> pad0;
    G165_N_004C6920 **begin, **end;
    G165_N_004C6920 *Find(const G165_K_004C6920 *k);
};
#pragma code_seg(".text$004C6920")
G165_N_004C6920 *G165_H_004C6920::Find(const G165_K_004C6920 *kp)
{
    unsigned char d = kp->d;
    int a = kp->a;
    int c = kp->c;
    int b;
    G165_N_004C6920 *n = begin[((((a << 6) | (b & 0x3f)) << 6 | (c & 0x3f)) << 4 | (d & 0xf)) % (unsigned)(end - begin)];
    while (n && (n->k.a != kp->a || n->k.b != b || n->k.c != kp->c || n->k.d != d))
    {
        n = n->next;
    }
    b = kp->b;
    return n;
}
#pragma code_seg()

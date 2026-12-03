//@@block 0053EB30
#include <hash_set>
union K53_0053EB30 { unsigned long v; struct { unsigned lo : 16; unsigned mid : 8; unsigned hi : 8; } b; };
struct C53_0053EB30 {
    char p0[0x1c];
    std::hash_set<unsigned long> m;
    int F(int, int, int);
};
#pragma code_seg(".text$0053EB30")
int C53_0053EB30::F(int, int, int)
{
    int mx = 0;
    typedef std::hash_set<unsigned long>::iterator It53_0053EB30;
    It53_0053EB30 it; for (it = m.begin(); it != m.end(); ++it) {
        K53_0053EB30 k; k.v = *it; int v = k.b.mid;
        if (mx < v)
            mx = v;
    }
    return mx;
}
#pragma code_seg()


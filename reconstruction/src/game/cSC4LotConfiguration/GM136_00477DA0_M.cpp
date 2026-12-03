struct G136It_00477DA0 {
    unsigned* p; unsigned off;
    void adv(int n) {
        int d = n + (int)off;
        p += d / 32;
        d = d % 32;
        off = d;
        if (d < 0) { off = d + 32; --p; }
    }
    bool test() const { return (*p & (1u << off)) != 0; }
};
struct G136C_00477DA0 {
    char pad[0x6c];
    unsigned* base;
    unsigned off;
    bool F(int idx);
};
#pragma code_seg(".text$00477DA0")
bool G136C_00477DA0::F(int idx)
{
    G136It_00477DA0 it; it.p = base; it.off = off;
    it.adv(idx);
    G136It_00477DA0 j = it;
    return j.test();
}
#pragma code_seg()

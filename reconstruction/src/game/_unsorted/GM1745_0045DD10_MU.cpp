struct Cfg_0045DD10 { char pad[0xf16]; unsigned char lvl; };
extern Cfg_0045DD10 *g_b43cd8_0045DD10; // 0xB43CD8
struct C45_0045DD10 {
    int a, b; unsigned cur;
    void Shrink_0045DD10(); // 0x45D690
    void Grow_0045DD10(); // 0x45D9D0
    bool Set();
};
#pragma code_seg(".text$0045DD10")
bool C45_0045DD10::Set()
{
    unsigned n = g_b43cd8_0045DD10->lvl;
    if (cur != (unsigned)-1) {
        if (cur > n) {
            Shrink_0045DD10();
            cur = n;
            return true;
        }
        if (cur < n)
            Grow_0045DD10();
    }
    cur = n;
    return true;
}
#pragma code_seg()

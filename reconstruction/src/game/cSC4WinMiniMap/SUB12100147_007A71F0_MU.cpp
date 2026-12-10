template <class T> inline const T &min179_007A71F0(const T &a, const T &b) { return b < a ? b : a; }
struct R179_007A71F0 { int x0, y0, x1, y1; R179_007A71F0() {} R179_007A71F0(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {} };
struct G179_W_007A71F0_007A71F0 {
    char pad[0xfd]; bool b1; bool b2; char pad2[0x120 - 0xff]; unsigned bits[1];
    void Inval(const R179_007A71F0& r);
};
#pragma code_seg(".text$007A71F0")
void G179_W_007A71F0_007A71F0::Inval(const R179_007A71F0& r)
{
    R179_007A71F0 t(r);
    t.x0 >>= 4; t.y0 >>= 4; t.x1 >>= 4; t.y1 >>= 4;
    t.x1 = min179_007A71F0(t.x1, 15);
    t.y1 = min179_007A71F0(t.y1, 15);
    for (int y = t.y0; y <= t.y1; y++)
        for (int x = t.x0; x <= t.x1; x++)
            bits[(x >> 5) + y] |= 1 << (x & 31);
    b1 = true;
    b2 = true;
}
#pragma code_seg()
// submitted: d1-b; model claude-fable-5-2

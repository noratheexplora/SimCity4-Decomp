struct G149BI_00477CB0 {
    unsigned* p; unsigned off;
    bool operator!=(const G149BI_00477CB0& o) const { return o.p != p || o.off != off; }
    void inc() { if (off++ == 31) { off = 0; ++p; } }
};
#pragma code_seg(".text$00477CB0")
void G149Fill_00477CB0(G149BI_00477CB0 first, G149BI_00477CB0 last, const bool& v)
{
    for (; first != last; first.inc()) {
        unsigned m = 1u << first.off;
        if (v) *first.p |= m; else *first.p &= ~m;
    }
}
#pragma code_seg()

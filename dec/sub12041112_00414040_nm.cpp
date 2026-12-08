//@@block 00414040
void* RZAlloc887(unsigned);
void RZFree887(void*);
struct FwdTag887 {};
struct TrueType887 { TrueType887() {} };
extern "C" unsigned* ucopy887(const unsigned*, const unsigned*, unsigned*, const TrueType887&);
extern "C" unsigned* copy887(const unsigned*, const unsigned*, unsigned*);
extern "C" void* memmove887(void*, const void*, unsigned);
__forceinline const unsigned& max887(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
__forceinline unsigned* rcopy887(const unsigned* f, const unsigned* l, unsigned* r)
{
    for (int n = l - f; n > 0; --n) {
        *r = *f;
        ++f;
        ++r;
    }
    return r;
}
__forceinline void* copyback887(const void* f, const void* l, void* r)
{
    const int n = (const char*)l - (const char*)f;
    return n > 0 ? memmove887((char*)r - n, f, n) : r;
}
struct UVec887 {
  unsigned* b; unsigned* e; unsigned* c;
  void range_insert(unsigned* pos, const unsigned* f, const unsigned* l, const FwdTag887& tag);
};
#pragma code_seg(".text$00414040")
void UVec887::range_insert(unsigned* pos, const unsigned* f, const unsigned* l, const FwdTag887&)
{
    if (f != l)
    {
        unsigned n = l - f;
        if ((unsigned)(c - e) >= n)
        {
            const unsigned after = e - pos;
            unsigned* oldf = e;
            if (after > n)
            {
                ucopy887(e - n, e, e, TrueType887());
                e += n;
                copyback887(pos, oldf - n, oldf);
                copy887(f, l, pos);
            }
            else
            {
                const unsigned* mid = f + after;
                ucopy887(mid, l, e, TrueType887());
                e += n - after;
                ucopy887(pos, oldf, e, TrueType887());
                e += after;
                copy887(f, mid, pos);
            }
        }
        else
        {
            const unsigned old = e - b;
            const unsigned len = old + max887(old, n);
            unsigned* nb = len ? (unsigned*)RZAlloc887(len * 4) : 0;
            unsigned* nf = nb;
            nf = rcopy887(b, pos, nb);
            nf = rcopy887(f, l, nf);
            nf = rcopy887(pos, e, nf);
            if (b)
                RZFree887(b);
            b = nb;
            e = nf;
            c = nb + len;
        }
    }
}
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
// fixes-bug: best draft relies on volatile and its middle copy loop pre-increments the destination (++d before *d = *f), skipping one slot and writing past the copied range; the original stores then increments
// improves: 00414040

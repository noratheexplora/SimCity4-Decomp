//@@block 004422A0
#include <new>
struct G136Sub_00442640_004422A0 {
    void *vt;
    unsigned w;
    unsigned h;
    unsigned words;
    unsigned **rows;
    G136Sub_00442640_004422A0 *Init_004422A0(unsigned w_, unsigned h_, const char *name);
    void F_004422A0(const char *name);
};
#pragma code_seg(".text$004422A0")
G136Sub_00442640_004422A0 *G136Sub_00442640_004422A0::Init_004422A0(unsigned w_, unsigned h_, const char *name)
{
    vt = (void *)0xa86364;
    w = w_;
    h = h_;
    words = (h_ & 0x1f) ? (h_ >> 5) + 1 : h_ >> 5;
    rows = (unsigned **)operator new(w_ * 4);
    for (unsigned i = 0; i < w; i++)
        rows[i] = (unsigned *)operator new(words << 2);
    F_004422A0(name);
    return this;
}
#pragma code_seg()


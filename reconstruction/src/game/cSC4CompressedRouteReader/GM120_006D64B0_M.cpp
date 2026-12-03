struct G120V_006D64B0 { unsigned char *b, *e; bool empty() const { return b == e; } };
struct G120_006D64B0 {
    G120V_006D64B0 *v;
    unsigned char *p;
    unsigned char f8, f9, fa, fb;
    unsigned short c, e;
    unsigned char g10, g11, g12, g13;
    void M(G120V_006D64B0 *x);
};
#pragma code_seg(".text$006D64B0")
void G120_006D64B0::M(G120V_006D64B0 *x)
{
    v = x;
    p = x->b;
    f8 = 0;
    if (x->empty()) {
        fb = 1;
    } else {
        unsigned char t = *p++;
        g10 = t & 0x3f;
        c = *p++;
        e = *p++;
        g12 = 0;
        g13 = 0xff;
        fb = 0;
    }
}
#pragma code_seg()

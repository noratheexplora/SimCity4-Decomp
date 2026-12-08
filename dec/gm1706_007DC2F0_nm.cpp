// 007DC2F0 nm: FP2 user copy ctor fixed size (181->167 = orig); left: scheduling of the byte store vs fstp [esp] in the float->byte pipeline. diff 36 -> 30.
union G236U_007DC2F0 { float f; unsigned u; };
struct G236C_007DC2F0 { float r, g, b, a; G236C_007DC2F0(const G236C_007DC2F0& o) : r(o.r), g(o.g), b(o.b), a(o.a) {} };
struct G236_007DC2F0 {
    char pad[0x44]; bool dirty; char pad2[3]; unsigned color;
    void SetOutlineColor(G236C_007DC2F0 *c);
};
inline unsigned FF_7DC(float v) { G236U_007DC2F0 t; t.f = v + 49152.0f; return t.u - 0x47400000; }
inline unsigned char CB_7DC(float v) { unsigned i = FF_7DC(v); return (unsigned char)(i - (i >> 8)); }
#pragma code_seg(".text$007DC2F0")
void G236_007DC2F0::SetOutlineColor(G236C_007DC2F0 *c)
{
    G236C_007DC2F0 col = *c;
    dirty = true;
    unsigned char b[4];
    b[2] = CB_7DC(col.r);
    b[1] = CB_7DC(col.g);
    b[0] = CB_7DC(col.b);
    b[3] = CB_7DC(col.a);
    color = *(unsigned *)b;
}
#pragma code_seg()

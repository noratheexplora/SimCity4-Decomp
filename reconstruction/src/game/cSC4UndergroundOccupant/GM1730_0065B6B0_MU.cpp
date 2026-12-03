//@@block 0065B6B0
struct R65_0065B6B0 { int a, b, c, d; R65_0065B6B0 &operator=(const R65_0065B6B0 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#define V8_0065B6B0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct C65_0065B6B0 {
    V8_0065B6B0(a) V8_0065B6B0(b) V8_0065B6B0(c) V8_0065B6B0(d) V8_0065B6B0(e) V8_0065B6B0(f) V8_0065B6B0(g) V8_0065B6B0(h) V8_0065B6B0(i) V8_0065B6B0(j)
    virtual void Place_0065B6B0(void* a, void* b);
    char pad[0x124 - 4]; char m124[0xc]; char m130[0x24c - 0x130]; R65_0065B6B0 rect;
    void ComputeY_0065B6B0();
    void SetRect(const R65_0065B6B0& r);
};
#pragma code_seg(".text$0065B6B0")
void C65_0065B6B0::SetRect(const R65_0065B6B0& r)
{
    rect = r;
    Place_0065B6B0(m124, m130);
    ComputeY_0065B6B0();
}
#pragma code_seg()




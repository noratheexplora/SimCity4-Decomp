//@@block 00515D50
struct V_515D50_00515D50 {
    float f; short s;
    V_515D50_00515D50() {}
    V_515D50_00515D50(const V_515D50_00515D50 &o) : f(o.f), s(o.s) {}
    V_515D50_00515D50(float a, short b) : f(a), s(b) {}
    void Op(unsigned x);
    V_515D50_00515D50 operator-(const V_515D50_00515D50 &r) const;
};
#pragma code_seg(".text$00515D50")
V_515D50_00515D50 V_515D50_00515D50::operator-(const V_515D50_00515D50 &r) const
{
    V_515D50_00515D50 t = *this;
    t.Op(*(const unsigned *)&r.f);
    return V_515D50_00515D50(t.f, t.s - r.s);
}
#pragma code_seg()





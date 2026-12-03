// 004851B0: clean rewrite; the four rect floats are a sub-struct R85_004851B0 at +0x10 with an inline Off(dx,dy) (stops cl hoisting the o->t byte load above the float stores)
template <class T> struct W_prmw_004851B0 { T v; W_prmw_004851B0() {} W_prmw_004851B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004851B0 &operator=(T x) { v = x; return *this; } };
struct R85_004851B0 { float x0, y0, x1, y1; void Off(float dx, float dy) { x1 = dx + x1; x0 = dx + x0; y1 = dy + y1; y0 = dy + y0; } };
struct G85O_004851B0_004851B0 { char t; char p[3]; float f4, f8, fc; R85_004851B0 r; };
struct G85_004851B0_004851B0 {
	virtual void d0_004851B0(); virtual void d1_004851B0(); virtual void d2_004851B0(); virtual void d3_004851B0(); virtual void d4_004851B0(); virtual void d5_004851B0(); virtual void d6_004851B0(); virtual void d7_004851B0(); virtual void d8_004851B0(); virtual void d9_004851B0(); virtual void d10_004851B0(); virtual void d11_004851B0(); virtual void d12_004851B0(); virtual void d13_004851B0(); virtual void d14_004851B0(); virtual void d15(); virtual void d16(); virtual void d17_004851B0(); virtual void d18_004851B0(); virtual void d19_004851B0(); virtual void d20_004851B0(); virtual void d21_004851B0(); virtual void d22_004851B0(); virtual void d23_004851B0(); virtual void d24_004851B0(); virtual void d25_004851B0(); virtual void d26_004851B0(); virtual void d27_004851B0(); virtual void d28_004851B0(); virtual void d29_004851B0(); virtual void d30_004851B0(); virtual void d31_004851B0(); virtual void d32_004851B0(); virtual void d33_004851B0(); virtual void d34_004851B0(); virtual void d35_004851B0(); virtual void d36_004851B0(); virtual void d37_004851B0(); virtual void d38_004851B0(); virtual void d39_004851B0(); virtual void d40_004851B0(); virtual void d41_004851B0(); virtual void d42_004851B0(); virtual void d43_004851B0(); virtual void d44_004851B0(); virtual void d45_004851B0(); virtual void d46_004851B0(); virtual void d47_004851B0(); virtual void d48_004851B0(); virtual void d49_004851B0(); virtual void d50_004851B0(); virtual void d51_004851B0(); virtual void d52_004851B0(); virtual void d53_004851B0(); virtual void d54_004851B0(); virtual void d55_004851B0(); virtual void d56_004851B0(); virtual void d57_004851B0(); virtual void d58_004851B0(); virtual void d59_004851B0(); virtual void d60_004851B0(); virtual void d61_004851B0(); virtual void d62_004851B0(); virtual void d63_004851B0(); virtual void d64_004851B0(); virtual void d65_004851B0(); virtual void d66_004851B0(); virtual void d67_004851B0(); virtual void d68_004851B0(); virtual void d69_004851B0(); virtual void d70_004851B0(); virtual void d71_004851B0(); virtual void d72_004851B0(); virtual void d73_004851B0(); virtual void d74_004851B0(); virtual void d75_004851B0(); virtual void d76_004851B0(); virtual void d77_004851B0(); virtual void d78_004851B0(); virtual void d79_004851B0(); virtual void d80_004851B0(); virtual void d81_004851B0(); virtual void d82_004851B0(); virtual void d83_004851B0(); virtual void d84_004851B0(); virtual void d85_004851B0(); virtual void d86_004851B0(); virtual void d87_004851B0(); virtual void d88_004851B0(); virtual void d89_004851B0(); virtual void d90_004851B0(); virtual void d91_004851B0(); virtual void V_004851B0();
	char pad[0x128]; char f12c;
	void A_0047B480_004851B0(G85O_004851B0_004851B0 *o, bool b);
	void B_0047F0B0_004851B0();
	unsigned C_0047E060_004851B0();
	void M(G85O_004851B0_004851B0 *o, float x, float y);
};
template <class T> inline T *W_addr_004851B0(T &r) { return &r; }
#pragma code_seg(".text$004851B0")
void G85_004851B0_004851B0::M(G85O_004851B0_004851B0 *o, float x, float y)
{
    float dx = x - o->f4;
    float dy = y - o->fc;
    o->f4 = dx + o->f4;
    o->fc = dy + o->fc;
    o->r.Off(dx, dy);
    A_0047B480_004851B0(o, o->t != 4);
    f12c = 1;
    B_0047F0B0_004851B0();
    C_0047E060_004851B0();
    V_004851B0();
}
#pragma code_seg()


//@@block 005F41F0
template <class T> struct W_prmw_005F41F0 { T v; W_prmw_005F41F0() {} W_prmw_005F41F0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005F41F0 &operator=(T x) { v = x; return *this; } };
struct G115Q_005F41F0_005F41F0 {
	int a; float b; W_prmw_005F41F0<float> c; float d; W_prmw_005F41F0<int> e; int f; W_prmw_005F41F0<int> g; W_prmw_005F41F0<int> h;
	G115Q_005F41F0_005F41F0(float x, float y);
	void Init_005F40B0_005F41F0(float x, float y);
};
#pragma code_seg(".text$005F41F0")
G115Q_005F41F0_005F41F0::G115Q_005F41F0_005F41F0(float x, float y)
    : a(0), b(x), c(1.0f), d(1.0f), e(1), f(0), g(0), h(0)
{
    Init_005F40B0_005F41F0(x, y);
}
#pragma code_seg()

template <class T> struct W_prmw_004DE4B0 { T v; W_prmw_004DE4B0() {} W_prmw_004DE4B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004DE4B0 &operator=(T x) { v = x; return *this; } };
struct Sub369f_004DE4B0 { virtual void v0_004DE4B0(); virtual void v1(); virtual void v2(); };
struct T369f_004DE4B0 { char pad[8]; W_prmw_004DE4B0<int> cnt; Sub369f_004DE4B0 s; int F(); };
#pragma code_seg(".text$004DE4B0")
int T369f_004DE4B0::F()
{
    int n;
    s.v1();
    {
        n = ++cnt;
        s.v2();
        return n;
    }
}
#pragma code_seg()

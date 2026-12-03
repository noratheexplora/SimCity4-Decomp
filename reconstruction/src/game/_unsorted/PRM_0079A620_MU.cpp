//@@block 0079A620
template <class T> struct W_prmw_0079A620 { T v; W_prmw_0079A620() {} W_prmw_0079A620(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0079A620 &operator=(T x) { v = x; return *this; } };
struct P79A_0079A620 { int a; int b; };
struct C79A_0079A620 { char pad[0xf8]; W_prmw_0079A620<int> mF8; int mFC; int m100; P79A_0079A620 F(unsigned n); };
#pragma code_seg(".text$0079A620")
P79A_0079A620 C79A_0079A620::F(unsigned n)
{
    P79A_0079A620 r;
    r.a = mF8;
    if (n > 0)
    {
        r.b = (mFC + m100) * n - m100;
    }
    else
    {
        r.b = 0;
    }
    P79A_0079A620 c_43 = r;
    return c_43;
}
#pragma code_seg()

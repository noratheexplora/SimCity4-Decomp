template <class T> struct W_prmw_0049DF80 { T v; W_prmw_0049DF80() {} W_prmw_0049DF80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0049DF80 &operator=(T x) { v = x; return *this; } };
struct Sub369e_0049DF80 { virtual void v0_0049DF80(); virtual void v1(); virtual void v2(); };
struct T369e_0049DF80 { char pad[0x10]; W_prmw_0049DF80<int> cnt; Sub369e_0049DF80 s; int F(); };
#pragma code_seg(".text$0049DF80")
int T369e_0049DF80::F()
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

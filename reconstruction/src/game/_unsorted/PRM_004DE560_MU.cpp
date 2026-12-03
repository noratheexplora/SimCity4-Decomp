template <class T> struct W_prmw_004DE560 { T v; W_prmw_004DE560() {} W_prmw_004DE560(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004DE560 &operator=(T x) { v = x; return *this; } };
struct L_004DE560_004DE560 { virtual void v0_004DE560(); virtual void Lock(); virtual void Unlock(); };
struct S_004DE560_004DE560 {
    char pad[0xc]; L_004DE560_004DE560 lk; char pad2[0x24 - 0x10]; W_prmw_004DE560<int> n;
    int F(bool up);
};
#pragma code_seg(".text$004DE560")
int S_004DE560_004DE560::F(bool up)
{
    int r;
    lk.Lock();
    if (up)
    {
        r = ++n;
    }
    else
    {
        r = --n;
    }
    lk.Unlock();
    return r;
}
#pragma code_seg()

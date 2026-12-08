template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template<int N> struct G166C_Idx_005304B0 {};
template<int N> struct G166C_Fill_005304B0 : G166C_Fill_005304B0<N-1> { virtual void f(G166C_Idx_005304B0<N>) = 0; };
template<> struct G166C_Fill_005304B0<0> {};
struct G166C_Sub_005304B0 { unsigned Count_00530130(); };
struct G166C_Obj_005304B0 : G166C_Fill_005304B0<0x7c/4> {
    virtual bool Has(unsigned f);
    char pad[0x204 - 4];
    G166C_Sub_005304B0 sub;
    char pad2[0x22c - 0x204 - 1];
    int f22c;
    char pad3[0x23c - 0x230];
    W_prmw<int> f23c;
    bool Follow_005059c0(G166C_Obj_005304B0 *o);
    bool CanFollow(G166C_Obj_005304B0 *o);
};
#pragma code_seg(".text$005304B0")
bool G166C_Obj_005304B0::CanFollow(G166C_Obj_005304B0 *o)
{
    bool r;
    {
        G166C_Obj_005304B0 *c_9;
        G166C_Obj_005304B0 *c_22;
        {
            {
                if (Has(0x80) == 0)
                {
                    return Follow_005059c0(o);
                }
                G166C_Obj_005304B0 * c_57;
                c_57 = o;
                if (c_57 != this && c_57 && c_57->Has(0x80))
                {
                    {
                        G166C_Obj_005304B0 * c_174 = o;
                        {
                            G166C_Obj_005304B0 * c_132 = c_174;
                            c_22 = c_132;
                        }
                    }
                    c_9 = c_22;
                    if (!c_9->Has(0x20))
                    {
                        return true;
                    }
                    if (f23c == f22c)
                    {
                        if (sub.Count_00530130() < 3)
                        {
                            return true;
                        }
                    }
                }
                return r;
                r = false;
            }
        }
    }
}
#pragma code_seg()

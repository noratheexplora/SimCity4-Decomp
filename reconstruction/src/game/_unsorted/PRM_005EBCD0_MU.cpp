template <class T> struct W_prmw_005EBCD0 { T v; W_prmw_005EBCD0() {} W_prmw_005EBCD0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005EBCD0 &operator=(T x) { v = x; return *this; } };
struct G108R_005EBCD0_005EBCD0 { virtual void v0_005EBCD0(); virtual void v1_005EBCD0(); virtual void Release(); };
struct G108C_005EBCD0_005EBCD0 {
    virtual void v0_005EBCD0();
    virtual void v1_005EBCD0();
    virtual void v2_005EBCD0();
    virtual void v3();
    virtual void v4();
    virtual void v5_005EBCD0();
    virtual void v6_005EBCD0();
    virtual void v7_005EBCD0();
    virtual void v8_005EBCD0();
    virtual void v9_005EBCD0();
    virtual void v10_005EBCD0();
    virtual void v11_005EBCD0();
    virtual void v12_005EBCD0();
    virtual void v13_005EBCD0();
    virtual void v14_005EBCD0();
    virtual void v15_005EBCD0();
    virtual void Done_005EBCD0(char f);
    W_prmw_005EBCD0<short> pad;
    W_prmw_005EBCD0<short> count;
    G108R_005EBCD0_005EBCD0 *first;
    G108R_005EBCD0_005EBCD0 **arr;
    void FinalRelease();
};
#pragma code_seg(".text$005EBCD0")
void G108C_005EBCD0_005EBCD0::FinalRelease()
{
    int n;
    {
        G108R_005EBCD0_005EBCD0 * c_11 = *(G108R_005EBCD0_005EBCD0 * volatile*)&first;
        if (c_11)
        {
            c_11->Release();
        }
    }
    {
        int i = 0;
        n = count - 1;
        for (; i < n; i++)
        {
            arr[i]->Release();
        }
    }
    {
        count = 0;
    }
    Done_005EBCD0(1);
}
#pragma code_seg()

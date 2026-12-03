struct G125T_00747800 {
    char pad[0x68];
    char f68;
    bool A(int);
    bool B(int);
    bool C(int);
    bool F(int x);
};
#pragma code_seg(".text$00747800")
bool G125T_00747800::F(int x)
{
    bool r = A(x);
    if (r) {
        r = B(x);
        if (r) r = C(x);
    }
    f68 = r;
    return true;
}
#pragma code_seg()

struct A4DE_004DE310 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void S6();
    int p4, p8, pc, p10;
    char f14;
    bool F();
};
#pragma code_seg(".text$004DE310")
bool A4DE_004DE310::F()
{
    if (f14) {
        f14 = 0;
        S6();
    }
    return true;
}
#pragma code_seg()


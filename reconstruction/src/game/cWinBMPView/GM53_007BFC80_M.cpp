struct G53A_007BFC80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void S5(int a, int b);
    virtual void v6();
    virtual void S7(int a, int b, int *pa, int *pb);
    void F(int a, int b);
};
#pragma code_seg(".text$007BFC80")
void G53A_007BFC80::F(int a, int b) {
    S7(a, b, &a, &b);
    S5(a, b);
}
#pragma code_seg()

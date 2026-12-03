struct S404g_005C1C40 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(int x);
    int pad; int rc; int F();
};
#pragma code_seg(".text$005C1C40")
int S404g_005C1C40::F() {
    int n = --rc;
    if (!((unsigned)n > 0u)) a8(1);
    return n;
}
#pragma code_seg()

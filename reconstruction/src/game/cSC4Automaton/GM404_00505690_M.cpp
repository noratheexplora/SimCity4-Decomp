#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct S404_00505690 {
    D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g)
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual char v31(int a);
    char F(int a);
};
#pragma code_seg(".text$00505690")
char S404_00505690::F(int a) { return !v31(1); }
#pragma code_seg()

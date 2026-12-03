struct G42H {
#define V1(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f();
    V1(a) V1(b) V1(c) V1(d) V1(e)
    virtual void Do(int what, int arg);
    void F(int arg);
};
#pragma code_seg(".text$004FADC0")
void G42H::F(int arg) { Do(1, arg); }
#pragma code_seg()

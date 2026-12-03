struct G156B_004E8BF0 { virtual void b0(); };
struct G156A_004E8BF0 { virtual void a0(); };
struct G156X_004E8BF0 {
    virtual void d0();
    virtual void d1();
    virtual void Release();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void Hook(G156B_004E8BF0 *b);
};
struct G156Q_004E8BF0 { virtual bool QI(unsigned iid, G156X_004E8BF0 **out); virtual void d1(); virtual void Release(); };
struct G156P_004E8BF0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void Post(unsigned a, int b, int c, int d, int e);
};
struct G156T_004E8BF0 : G156A_004E8BF0, G156B_004E8BF0 {
    char pad[0x20 - 8];
    G156P_004E8BF0 *p;
    bool F(G156Q_004E8BF0 *o, int n);
};
#pragma code_seg(".text$004E8BF0")
bool G156T_004E8BF0::F(G156Q_004E8BF0 *o, int n)
{
    if (!o) return false;
    G156X_004E8BF0 *x = 0;
    if (o->QI(0xa9b40f05, &x)) {
        x->Hook(this);
    }
    G156P_004E8BF0 *q = p;
    if (q) q->Post(0x6a451908, (int)o + n, 0, 0, 0);
    if (x) x->Release();
    return true;
}
#pragma code_seg()

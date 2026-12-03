//@@block 0068BCA0
#define D8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct Y_0068BCA0 { D8(a) D8(b) D8(c) D8(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();
    virtual void Get(int *out); };
struct X_0068BCA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void Set(int a, int b, int c, int d); };
struct O_0068BCA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual Y_0068BCA0 *At(int i);
    virtual void b0(); virtual void b1();
    virtual int F8(int a);
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8();
    virtual X_0068BCA0 *F18(int a); };
#pragma code_seg(".text$0068BCA0")
bool __cdecl F_0068BCA0(int a, O_0068BCA0 *b, int c, O_0068BCA0 *o)
{
    X_0068BCA0 *x = o->F18(o->F8(a));
    if (x) {
        int v0, v1, v2, v3;
        b->At(0)->Get(&v0);
        b->At(1)->Get(&v1);
        b->At(2)->Get(&v2);
        b->At(3)->Get(&v3);
        x->Set(v0, v1, v2, v3);
    }
    return true;
}
#pragma code_seg()







//@@block 00581740
struct B337 { virtual void f0(); };
struct S337 { S337(); virtual void g0(); int rc; };
struct P337 { void *p; P337() : p(0) {} };
struct X337 : B337, S337 {
    P337 a; P337 b; int pad[4]; char c0; char c1; char pad2[0x12];
    X337() : c0(0), c1(0) {}
    virtual void f0(); virtual void g0();
    void *operator new(unsigned n);
    void Set(int *p);
};
struct H337 { X337 *Make(); };
#pragma code_seg(".text$00581740")
X337 *H337::Make()
{
    X337 *p = new X337;
    p->Set((int *)this);
    return p;
}
#pragma code_seg()

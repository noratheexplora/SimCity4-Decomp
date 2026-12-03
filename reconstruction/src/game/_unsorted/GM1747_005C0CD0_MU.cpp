struct CS_GCD0_005C0CD0 { virtual void f0_005C0CD0(); virtual void Lock(); virtual void Unlock(); };
struct Own_GCD0_005C0CD0 { bool busy; char pad[0x0f]; CS_GCD0_005C0CD0 cs; };
struct Holder_GCD0_005C0CD0 { CS_GCD0_005C0CD0 *c; Holder_GCD0_005C0CD0(CS_GCD0_005C0CD0 *p) : c(p) { c->Lock(); } ~Holder_GCD0_005C0CD0() { c->Unlock(); } };

struct S_GCD0_005C0CD0 {
    char pad[0x18];
    unsigned m18;
    char pad2[0x28 - 0x1c];
    Own_GCD0_005C0CD0 *m28;
    bool Set(unsigned v);
};
#pragma code_seg(".text$005C0CD0")
bool S_GCD0_005C0CD0::Set(unsigned v)
{
    Own_GCD0_005C0CD0 *o = m28;
    Holder_GCD0_005C0CD0 h(&o->cs);
    if (o->busy)
        return false;
    m18 = v;
    return true;

}
#pragma code_seg()

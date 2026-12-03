struct G151_O_005A3EC0 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G151_Q_005A3EC0 { virtual bool QI(unsigned id, G151_O_005A3EC0 **out); };
struct G151_T_005A3EC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();
    virtual bool V1c(G151_O_005A3EC0 *o); };
struct G151_A_005A3EC0 { char pad[0x11c]; G151_T_005A3EC0 *tt; };
struct G151_S_005A3EC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual unsigned Type(); };
struct G151_B_005A3EC0 {
    bool Read(G151_S_005A3EC0 *a, G151_Q_005A3EC0 *q);
};
#pragma code_seg(".text$005A3EC0")
bool G151_B_005A3EC0::Read(G151_S_005A3EC0 *a, G151_Q_005A3EC0 *q)
{
    if (a->Type() != 0xea5118b0) return false;
    G151_T_005A3EC0 *t = (G151_T_005A3EC0 *)((char *)a - 0x11c);
    G151_O_005A3EC0 *loc = 0;
    q->QI(0x051b11bd, &loc);
    G151_O_005A3EC0 *p = loc;
    if (p) {
        p->AddRef();
        if (loc) loc->Release();
        bool r = t->V1c(p);
        p->Release();
        return r;
    }
    return false;
}
#pragma code_seg()

struct G272_O_005A3F40 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G272_Q_005A3F40 { virtual bool QI(unsigned id, G272_O_005A3F40 **out); };
struct G272_T_005A3F40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual bool V1c(G272_O_005A3F40 *o); };
struct G272_A_005A3F40 { char pad[0x11c]; G272_T_005A3F40 *tt; };
struct G272_S_005A3F40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual unsigned Type(); };
struct G272_B_005A3F40 {
    bool Read(G272_S_005A3F40 *a, G272_Q_005A3F40 *q);
};
#pragma code_seg(".text$005A3F40")
bool G272_B_005A3F40::Read(G272_S_005A3F40 *a, G272_Q_005A3F40 *q)
{
    if (a->Type() != 0xea5118b0) return false;
    G272_T_005A3F40 *t = (G272_T_005A3F40 *)((char *)a - 0x11c);
    G272_O_005A3F40 *loc = 0;
    q->QI(0xc51b11cb, &loc);
    G272_O_005A3F40 *p = loc;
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

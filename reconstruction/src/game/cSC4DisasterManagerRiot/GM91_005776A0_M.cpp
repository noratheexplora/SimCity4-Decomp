struct G91U_005776A0 { virtual bool QI(unsigned id, void **out); virtual void v1(); virtual void Release(); };
struct G91Pri_005776A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual bool Handle(G91U_005776A0 *o); };
struct G91_005776A0 {
    bool Fwd(G91U_005776A0 *p);
};
#pragma code_seg(".text$005776A0")
bool G91_005776A0::Fwd(G91U_005776A0 *p)
{
    G91U_005776A0 *o = 0;
    p->QI(0x65297976, (void **)&o);
    G91Pri_005776A0 *pri = (G91Pri_005776A0 *)((char *)this - 0xc);
    bool r = pri->Handle(o);
    if (o)
        o->Release();
    return r;
}
#pragma code_seg()

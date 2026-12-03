struct G154_P_005DA1C0 { int a, b; };
struct G154_S_005DA1C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();  virtual void V5(unsigned char *o); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();  virtual void V11(G154_P_005DA1C0 *o); };
struct G154_O_005DA1C0 {
    void F0088FF0A();
    void F00890181(int b);
    void F0089045A(int a, int b);
    void F008905C4();
    void F008905F0();
};
G154_S_005DA1C0 *__cdecl G154_Rd_005DA1C0(G154_S_005DA1C0 *s, G154_O_005DA1C0 *o);
#pragma code_seg(".text$005DA1C0")
G154_S_005DA1C0 *__cdecl G154_Rd_005DA1C0(G154_S_005DA1C0 *s, G154_O_005DA1C0 *o)
{
    o->F0088FF0A();
    unsigned char b1;
    s->V5(&b1);
    o->F00890181(b1);
    G154_P_005DA1C0 p;
    s->V11(&p);
    o->F0089045A(p.a, p.b);
    unsigned char b2;
    s->V5(&b2);
    if (b2)
        o->F008905C4();
    else
        o->F008905F0();
    return s;
}
#pragma code_seg()

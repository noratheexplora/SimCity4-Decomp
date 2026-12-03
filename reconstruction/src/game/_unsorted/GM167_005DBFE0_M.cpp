struct G167O_5DBFE0_005DBFE0 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual G167O_5DBFE0_005DBFE0 *V3();
    virtual bool V4(); virtual void V5(); virtual bool V6(bool a, char b);
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void V11(int a);
};
struct G167N_5DBFE0_005DBFE0 : G167O_5DBFE0_005DBFE0 { char pad[0x1dc - 4]; G167N_5DBFE0_005DBFE0(); };
unsigned __cdecl G167Q_005DBF30(G167O_5DBFE0_005DBFE0 *p);
#pragma code_seg(".text$005DBFE0")
G167O_5DBFE0_005DBFE0 *__cdecl G167F_5DBFE0(int a, char b, bool c)
{
    G167O_5DBFE0_005DBFE0 *o = (new G167N_5DBFE0_005DBFE0)->V3();
    o->AddRef();
    if (o->V4()) {
        o->V11(a);
        if (o->V6(b == 0, b)) {
            unsigned q = G167Q_005DBF30(o);
            if (!c || (q >= 0x3e && q <= 0x41))
                return o;
        }
        o->V5();
    }
    o->Release();
    return 0;
}
#pragma code_seg()

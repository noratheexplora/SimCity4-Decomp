struct G194R_00647580 {
    virtual void r0();
    virtual void r1();
    virtual void Release();
};
struct G194Q_00647580 {
    virtual bool QI(unsigned id, G194R_00647580 **out);
};
struct G194O_00647580 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void S14(int a);
    virtual void v6();
    virtual void S1c(int a);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool S48();
};
void __cdecl FUN_005d99a0(G194O_00647580 *o, G194R_00647580 *r);
struct G194_00647580 {
    char pad[0x1c8]; G194Q_00647580 *q;
    bool F_0061d8e0(G194O_00647580 *o);
    bool M(G194O_00647580 *o);
};
#pragma code_seg(".text$00647580")
bool G194_00647580::M(G194O_00647580 *o)
{
    o->S1c(2);
    if (F_0061d8e0(o)) {
        G194Q_00647580 *c = q;
        G194R_00647580 *ref = 0;
        if (c && c->QI(0xe4fda3d4, &ref)) {
            o->S14(1);
            FUN_005d99a0(o, ref);
        } else
            o->S14(0);
        if (ref) ref->Release();
    }
    return !o->S48();
}
#pragma code_seg()

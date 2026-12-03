void *G108New_005EDE90(unsigned size);
struct G108O_005EDE90 {
    virtual bool QI(unsigned id, void **out);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void Destroy(int flag);
    G108O_005EDE90 *Ctor();
};
struct G108F_005EDE90 {
    bool CreateInstance(unsigned id, unsigned iid, void **out);
};
#pragma code_seg(".text$005EDE90")
bool G108F_005EDE90::CreateInstance(unsigned id, unsigned iid, void **out)
{
    if (id == 0xa83479d3) {
        G108O_005EDE90 *o = (G108O_005EDE90 *)G108New_005EDE90(0xb8);
        o = o ? o->Ctor() : 0;
        if (o->QI(iid, out)) return true;
        o->Destroy(1);
    }
    *out = 0;
    return false;
}
#pragma code_seg()

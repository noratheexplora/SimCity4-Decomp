struct G143O_006E91C0 { virtual void v0(); virtual void AddRef(); };
struct G143M_006E91C0 {
    virtual void v0(); virtual void Lock(); virtual void Unlock();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual G143O_006E91C0* Get(int a, int b, int c);
};
extern G143M_006E91C0 *DAT_00b43d08;
struct G143_006E91C0 {
    int v0, v1, v2; char flag; char pad; short x; short y; char pad2[14]; G143O_006E91C0 *obj;
    G143O_006E91C0* F();
};
#pragma code_seg(".text$006E91C0")
G143O_006E91C0* G143_006E91C0::F()
{
    if (flag) {
        G143M_006E91C0 *m = DAT_00b43d08;
        m->Lock();
        obj = m->Get(x, y, 1);
        if (obj) obj->AddRef();
        m->Unlock();
        flag = 0;
    }
    return obj;
}
#pragma code_seg()

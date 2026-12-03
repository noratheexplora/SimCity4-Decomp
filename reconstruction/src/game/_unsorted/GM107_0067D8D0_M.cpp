struct G107S_0067D8D0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void Del(int f); };
struct G107O_0067D8D0 {
    virtual bool QI(unsigned id, void **out);
    G107S_0067D8D0 sub;
    char pad[0x40 - 8];
    G107O_0067D8D0 *Ctor();
};
void *G107N_0067D8D0(unsigned n);
struct G107_0067D8D0 {
    bool CreateInstance(unsigned clsid, unsigned iid, void **out);
};
#pragma code_seg(".text$0067D8D0")
bool G107_0067D8D0::CreateInstance(unsigned clsid, unsigned iid, void **out) {
    if (clsid == 0x5342861) {
        G107O_0067D8D0 *p = (G107O_0067D8D0 *)G107N_0067D8D0(0x40);
        G107O_0067D8D0 *o = p ? p->Ctor() : 0;
        if (o->QI(iid, out)) return true;
        o->sub.Del(1);
    }
    *out = 0;
    return false;
}
#pragma code_seg()

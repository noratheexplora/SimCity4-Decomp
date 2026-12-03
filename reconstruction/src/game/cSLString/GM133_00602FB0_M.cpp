struct G133X_00602FB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); 
    virtual void M24(void *a, void *b);
    virtual void M28(bool f);
    virtual bool M2C();
};
extern G133X_00602FB0 *DAT_00b43cdc;
struct G133T_00602FB0 {
    bool Do(G133X_00602FB0 *p, bool f);
};
#pragma code_seg(".text$00602FB0")
bool G133T_00602FB0::Do(G133X_00602FB0 *p, bool f)
{
    if (!p) p = DAT_00b43cdc;
    if (p) {
        bool o = p->M2C();
        p->M28(f);
        p->M24(this, this);
        p->M28(o);
    }
    return false;
}
#pragma code_seg()

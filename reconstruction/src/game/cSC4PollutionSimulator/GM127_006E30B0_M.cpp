struct G127_W_006E30B0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual unsigned v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68(unsigned a, unsigned b, int c);
};
struct G127_PS_006E30B0 {
    char pad[0x54];
    G127_W_006E30B0 *w;
    char pad2[0x20a - 0x58];
    char dirty;
    void SetWaterValue(unsigned x, unsigned z, int v);
};
#pragma code_seg(".text$006E30B0")
void G127_PS_006E30B0::SetWaterValue(unsigned x, unsigned z, int v)
{
    unsigned s = w->v2c();
    w->v68(x >> s, z >> s, v);
    dirty = 1;
}
#pragma code_seg()

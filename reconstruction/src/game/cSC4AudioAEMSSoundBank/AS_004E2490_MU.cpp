struct G118F_004E2490_004E2490 {
    virtual void v0_004E2490(); virtual void v1_004E2490(); virtual void v2_004E2490(); virtual void v3(); virtual void v4(); virtual void v5_004E2490(); virtual void v6_004E2490();
    virtual unsigned Size();
    virtual void v8_004E2490(); virtual void v9_004E2490(); virtual void v10_004E2490(); virtual void v11_004E2490(); virtual void v12_004E2490(); virtual void v13_004E2490();
    virtual bool Read(void *buf, unsigned n);
};
struct G118V_004E2490_004E2490 {
    unsigned char *b, *e;
    void resize(unsigned n, const unsigned char &v);
    unsigned char &operator[](unsigned i) { return b[i]; }
};
struct G118C_004E2490_004E2490 {
    char pad[8];
    G118V_004E2490_004E2490 v;
    bool Load(G118F_004E2490_004E2490 *f);
};
#pragma code_seg(".text$004E2490")
bool G118C_004E2490_004E2490::Load(G118F_004E2490_004E2490 *f)
{
    if (!f)
    {
        return false;
    }
    unsigned n = f->Size();
    v.resize(n, (unsigned char)0);
    unsigned char *p = &v[0];
    bool nc1 = f->Read(p, f->Size());
    return nc1;
}
#pragma code_seg()

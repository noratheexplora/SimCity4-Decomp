//@@block 005F10B0
struct G165_A_005F10B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void Call88();
};
struct G165_B_005F10B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); 
    virtual bool Rem(void *p);
    virtual void Rem2(void *p);
};
struct G165_C_005F10B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31();
    virtual bool Has(int f);
};
extern G165_A_005F10B0 *DAT_00b43cec;
extern G165_B_005F10B0 *DAT_00b43dd0;
struct VB165 { int x; };
struct BB165 : virtual VB165 { };
struct P0165 {
    char pad0[8];
    G165_C_005F10B0 c;
    char pad1[0x37 - 8 - 4];
    unsigned char fl;
    char pad2[0x40 - 0x38];
};
struct G165_T_005F10B0 : P0165, BB165 {
    void Sub(int a);
    bool Fn(unsigned char want);
};
#pragma code_seg(".text$005F10B0")
bool G165_T_005F10B0::Fn(unsigned char want)
{
    bool r = false;
    DAT_00b43cec->Call88();
    unsigned char cur = (fl >> 1) & 1;
    G165_B_005F10B0 *g = DAT_00b43dd0;
    if (cur == want)
    {
        r = true;
    }
    else if (g)
    {
        if (cur)
        {
            g->Rem2((VB165 *)this);
            fl &= 0xfd;
            r = true;
        }
        else
        {
            if (!(fl & 1))
            {
                Sub(1);
            }
            if ((fl & 1) && c.Has(4) && g->Rem((VB165 *)this))
            {
                fl |= 2;
                r = true;
            }
        }
    }
    return r;
}
#pragma code_seg()

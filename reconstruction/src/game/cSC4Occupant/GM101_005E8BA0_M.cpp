struct G101O_005E8BA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void SetFlags(unsigned f);
    char pad[0x2f - 4]; unsigned char flags;
    void ClearFlag(unsigned f);
};
#pragma code_seg(".text$005E8BA0")
void G101O_005E8BA0::ClearFlag(unsigned f)
{
    unsigned cur = flags;
    unsigned nf = cur & ~f;
    if (nf != cur)
        SetFlags(nf);
}
#pragma code_seg()

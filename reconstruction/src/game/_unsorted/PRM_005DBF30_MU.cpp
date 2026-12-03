//@@block 005DBF30
struct K5db_005DBF30 { unsigned t, g, i; };
struct S5db_005DBF30 {
    virtual void v0_005DBF30(); virtual void v1_005DBF30(); virtual void v2_005DBF30(); virtual void v3(); virtual void v4();
    virtual void v5_005DBF30(); virtual void v6_005DBF30(); virtual void v7_005DBF30(); virtual void v8_005DBF30(); virtual void v9_005DBF30();
    virtual void v10_005DBF30(); virtual void v11_005DBF30(); virtual void v12_005DBF30(); virtual void v13_005DBF30(); virtual void v14_005DBF30();
    virtual void v15_005DBF30(); virtual void v16_005DBF30(); virtual void v17_005DBF30(); virtual void v18_005DBF30();
    virtual char Exists(K5db_005DBF30 *k);
    virtual void v20_005DBF30(); virtual void v21_005DBF30(); virtual void v22_005DBF30(); virtual void v23_005DBF30(); virtual void v24_005DBF30();
    virtual void v25_005DBF30(); virtual void v26_005DBF30(); virtual void v27_005DBF30();
    virtual int Read(K5db_005DBF30 *k, unsigned *v, unsigned *sz);
};
#pragma code_seg(".text$005DBF30")
unsigned __cdecl FUN_005dbf30_005DBF30(S5db_005DBF30 *s)
{
    K5db_005DBF30 k;
    k.t = 0xea3ff4f5;
    k.i = 0xea3ff4f5;
    unsigned v = 0;
    unsigned sz = 4;
    k.g = 0xea3ff506;
    if (s->Read(&k, &v, &sz) != -1)
    {
        return v;
    }
    return s->Exists(&k) ? 0 : 0x41;
}
#pragma code_seg()

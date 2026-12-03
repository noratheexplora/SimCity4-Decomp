struct S_6833F0_006833F0 { virtual void v0_006833F0(); virtual void v1_006833F0(); virtual void v2_006833F0(); virtual void v3(); virtual void v4(); virtual void v5_006833F0(); virtual void v6_006833F0(); virtual void v7_006833F0(); virtual void v8_006833F0();
    virtual void Put(unsigned v); virtual void v10_006833F0(); virtual void v11_006833F0(); virtual void v12_006833F0(); virtual void v13_006833F0(); virtual void v14_006833F0(); virtual void v15_006833F0(); virtual void v16_006833F0(); virtual void v17_006833F0();
    virtual bool Fail(); };
struct E_6833F0_006833F0 { unsigned a, b, c; };
struct C_6833F0_006833F0 {
    char pad[0xc];
    E_6833F0_006833F0 *vb, *ve, *vc;
    bool Write(S_6833F0_006833F0 *s);
};
#pragma code_seg(".text$006833F0")
bool C_6833F0_006833F0::Write(S_6833F0_006833F0 *s)
{
    s->Put(ve - vb);
    E_6833F0_006833F0 *it = vb, *end = ve;
    while (it != end) {
        E_6833F0_006833F0 *cur = it++;
        s->Put(cur->a);
        s->Put(cur->b);
        s->Put(cur->c);
    }
    return !s->Fail();
}
#pragma code_seg()

struct G200E_00489AA0 { bool dead; char pad[0x27]; unsigned *b; unsigned *e; char pad2[4]; };
struct G200V_00489AA0 { G200E_00489AA0 *b; G200E_00489AA0 *e; };
struct G200C_00489AA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual G200V_00489AA0 *Objs();
};
unsigned *__cdecl G200F_004696C0(unsigned *f, unsigned *l, unsigned *v, unsigned *t);
struct G200_00489AA0 {
    static bool __stdcall Has(G200C_00489AA0 *cfg, unsigned id, G200E_00489AA0 **out);
};
//<<
#pragma code_seg(".text$00489AA0")
bool __stdcall G200_00489AA0::Has(G200C_00489AA0 *cfg, unsigned id, G200E_00489AA0 **out)
{
    if (out)
    {
        *out = 0;
    }
    if (cfg && id)
    {
        G200V_00489AA0 *v = cfg->Objs();
        if (v)
        {
            unsigned i = 0;
            G200E_00489AA0 *b = v->b;
            unsigned n = v->e - v->b;
            if (i < n)
            {
                do
                {
                    G200E_00489AA0 *p = &b[i];
                    if (!p->dead)
                    {
                        unsigned *e = p->e;
                        if (G200F_004696C0(p->b, e, &id, &id) != e)
                        {
                            if (out)
                            {
                                *out = b + i;
                            }
                            return true;
                        }
                    }
                    i++;
                }
                while (i < n);
            }
        }
    }
    return false;
}
#pragma code_seg()
//>>

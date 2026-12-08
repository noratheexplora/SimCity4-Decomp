struct C_5188C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void V6c();
};
struct LN_5188C0 { LN_5188C0 *next; LN_5188C0 *prev; C_5188C0 *data; };
struct HN_5188C0 { HN_5188C0 *next; unsigned key; LN_5188C0 *list; };
struct Sub_5188C0 { void Do_00517B70(C_5188C0 *c); };
struct M_5188C0 {
    char pad[0x1c];
    Sub_5188C0 sub;
    char pad2[0x5c - 0x1d];
    HN_5188C0 **b;
    HN_5188C0 **e;
    bool Run(unsigned k);
};
#pragma code_seg(".text$005188C0")
bool M_5188C0::Run(unsigned k)
{
    HN_5188C0 ** volatile c_6 = *(HN_5188C0 ** *)&b;
    {
        HN_5188C0 *n = c_6[k % (unsigned)(e - c_6)];
        while (n != 0 && n->key != k)
        {
            n = n->next;
        }
        HN_5188C0 * c_428 = n;
        if (c_428)
        {
            LN_5188C0 *p = c_428->list->next;
            if (p != c_428->list)
            {
                do
                {
                    {
                        C_5188C0 *c;
                        c = p->data;
                        sub.Do_00517B70(c);
                        c->V6c();
                    }
                    p = p->next;
                }
                while (p != c_428->list);
            }
        }
    }
    return true;
    HN_5188C0 ** c_225 = *(HN_5188C0 ** volatile*)&b;
}
#pragma code_seg()

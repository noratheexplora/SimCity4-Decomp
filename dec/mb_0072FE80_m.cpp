//@@block 0072FE80
struct Nw227_0072FE80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual bool Has(int t, unsigned f);
};
struct Q227_0072FE80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool Get(int a, int b, unsigned k, unsigned* out);
};
struct Z227_0072FE80 {
    char pad[0x44]; Q227_0072FE80* q44; Q227_0072FE80* q48; char pad2[0x99 - 0x4c]; bool f99;
    Nw227_0072FE80* GetNet(int a, int b, unsigned c);
    unsigned char Exists(int a, int b, unsigned c, int type, unsigned f);
};
#pragma code_seg(".text$0072FE80")
unsigned char Z227_0072FE80::Exists(int a, int b, unsigned c, int type, unsigned f)
{
    unsigned char result_prm;
    int t = -1;
    switch (type)
    {
        case 0:
        t = 0;
        break;
        case 1:
        t = 1;
        break;
        case 2:
        t = 2;
        break;
        case 3:
        t = 3;
        break;
    }
    Nw227_0072FE80* n = GetNet(a, b, c);
    if (!(!n || !(n->Has(t, f))))
    {
        result_prm = true;
    }
    else
    {
        result_prm = false;
        if (!f99 && (c & 0x808))
        {
            if (q48->Get(a, b, 8, &c))
            {
                return (unsigned char)(c >> (t * 8)) != 0;
            }
            if (q44->Get(a, b, 0x800, &c))
            {
                return (unsigned char)(c >> (t * 8)) != 0;
            }
        }
    }
    return result_prm;
}
#pragma code_seg()

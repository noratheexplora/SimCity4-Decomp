//@@block 00757300
struct O94_00757300 {
    virtual void v0_00757300(); virtual void v1_00757300(); virtual void rel(); virtual void v3();
    virtual void v4(); virtual void v5_00757300(); virtual void v6_00757300(); virtual void v7_00757300();
    virtual void v8_00757300(); virtual void m24(); virtual void m28(); virtual void v11_00757300();
    virtual void v12_00757300(); virtual void v13_00757300(); virtual void v14_00757300(); virtual void v15_00757300(); virtual void v16_00757300();
    virtual void v17_00757300(); virtual void v18_00757300(); virtual void v19_00757300(); virtual void v20_00757300();
    virtual unsigned at(int i, int j);
};
struct R94_00757300 {
    virtual void v0_00757300(); virtual void v1_00757300(); virtual void v2_00757300(); virtual void v3();
    virtual void v4(); virtual void v5_00757300(); virtual void v6_00757300(); virtual void v7_00757300();
    virtual void v8_00757300(); virtual void v9_00757300(); virtual void v10_00757300(); virtual void v11_00757300();
    virtual bool get(unsigned *id, int a, O94_00757300 **out, int b);
};
extern R94_00757300 *DAT_00b4c738_00757300;
extern float DAT_00b4be10_00757300[];
extern float *DAT_00b4c808_00757300;
#pragma code_seg(".text$00757300")
void FUN_00757300_00757300()
{
    unsigned ids[5];
    ids[0] = 0xca5cc9c0;
    ids[1] = 0xca5cc9c1;
    ids[2] = 0x7ab50e44;
    ids[3] = 0x891b0e1a;
    ids[4] = 0;
    O94_00757300 *o;
    if (DAT_00b4c738_00757300)
    {
        float *p = DAT_00b4be10_00757300;
        int k = 0;
        do
        {
            ids[4] = ids[k];
            if (DAT_00b4c738_00757300->get(ids + 2, 1, &o, 2))
            {
                o->m28();
                o->m24();
                {
                    int i = 0;
                    float *q = p;
                    do
                    {
                        *q = (((float)(o->at(i, 0))) - 127.0f) * 0.5f + DAT_00b4c808_00757300[k];
                        i++;
                        q++;
                    }
                    while (i < 0x101);
                }
                o->rel();
            }
            p += 0x101;
            k++;
        }
        while ((int)p < 0xb4c618);
    }
}
#pragma code_seg()

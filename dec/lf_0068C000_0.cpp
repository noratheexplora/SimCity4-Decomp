struct G235Rec_0068C000 { int a, b, c, d, e; };
struct G235Tbl_0068C000 { int en; int pad; G235Rec_0068C000 r[1]; };
extern int DAT_00b0d150;
extern int DAT_00b0d160;
extern int DAT_00b0d15c;
extern const float DAT_00a81054;
struct G235Svc_0068C000 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual float Val(int i);
};
extern G235Svc_0068C000 *DAT_00b43d64;
struct G235Obj_0068C000 { float F_005f4250(float x); };
struct G235_0068C000 {
    char pad[0x94]; float f[12]; char pad2[0xfc - 0xc4]; G235Obj_0068C000 *obj;
    void M();
};
#pragma code_seg(".text$0068C000")
void G235_0068C000::M()
{
    if (!(!DAT_00b0d150))
    {
        G235Rec_0068C000 *r = (G235Rec_0068C000*)((char*)&DAT_00b0d160 - 8);
        G235Rec_0068C000 *o;
        do
        {
            r->c = r->b;
            r++;
            o = r;
        }
        while (o->d);
    }
    if (obj)
    {
        G235Svc_0068C000 *s = DAT_00b43d64;
        for (int i = 0; i < 12; i++)
        {
            if (f[i] == -1.0f)
            {
                f[i] = s->Val(i);
            }
            else
            {
                float d = s->Val(i) - f[i];
                if (d != 0.0f)
                {
                    int v = (int)obj->F_005f4250(d);
                    if (DAT_00b0d150)
                    {
                        G235Rec_0068C000 *r = (G235Rec_0068C000*)((char*)&DAT_00b0d15c - 4);
                        do
                        {
                            if (r->a == i)
                            {
                                r->c = r->b + v;
                            }
                        }
                        while ((r++)->d);
                    }
                }
            }
        }
    }
}
#pragma code_seg()

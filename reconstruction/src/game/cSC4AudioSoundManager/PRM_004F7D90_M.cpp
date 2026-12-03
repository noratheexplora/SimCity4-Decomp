struct G180_Obj_004F7D90 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G180_Tgt_004F7D90
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void Set(G180_Obj_004F7D90 *o);
	virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual bool Get(unsigned a, unsigned b, G180_Obj_004F7D90 **out, int c, int d, int e, int f);
};
struct G180_A_004F7D90
{
	char pad[0x5c];
	G180_Tgt_004F7D90 *t;
	bool F(int a, float b, float c, float d);
};
#pragma code_seg(".text$004F7D90")
bool G180_A_004F7D90::F(int a, float b, float c, float d)
{
    G180_Tgt_004F7D90 *p = t;
    bool r_148 = false;
    if (p == 0)
    {
        return r_148;
    }
    G180_Obj_004F7D90 *o;
    o = 0;
    if (!p->Get(0xca45190f, 0x5b523ba4, &o, a, (int)b, (int)c, (int)d))
    {
        if (o)
        {
            o->Release();
        }
        return false;
    }
    t->Set(o);
    if (o)
    {
        o->Release();
    }
    r_148 = true;
    return r_148;
}
#pragma code_seg()

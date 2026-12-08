struct G186C_005E1240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();  virtual bool V30(); };
struct G186G_005E1240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G186C_005E1240* Get(int, int, int); };
struct G186S_005E1240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int W(); virtual int H(); };
struct G186W_005E1240 {
    char pad[0x78]; unsigned char t;
    bool F(int x, int z, G186G_005E1240* g, G186S_005E1240* s);
};
#pragma code_seg(".text$005E1240")
bool G186W_005E1240::F(int x, int z, G186G_005E1240* g, G186S_005E1240* s)
{
    int pz = z, px = x;
    int w = s->W();
    z = (int)(s->H());
    if (t != 0)
    {
        if (t == 3)
        {
            px--;
        }
    }
    else
    {
        pz = pz - 1;
    }
    if (px < 0 || pz < 0 || px >= w || pz >= z)
    {
        return false;
    }
    G186C_005E1240* c = g->Get(px, pz, 0);
    bool r_26;
    if (c != 0)
    {
        r_26 = c->V30() & 1;
    }
    else
    {
        r_26 = false;
    }
    return r_26;
}
#pragma code_seg()

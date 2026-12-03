struct G174_R_0054D260 { int l, t, r, b; };
struct G174_Cell_0054D260 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool Flag(unsigned f);
};
struct G174_Gr_0054D260 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual G174_Cell_0054D260* Get(int x, int y);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual G174_R_0054D260* Bounds();
};
struct G174_TA_0054D260 {
    char pad[0xa7c];
    G174_Gr_0054D260* gr;
    bool F(int u, int x, int y, unsigned char dir);
};
#pragma code_seg(".text$0054D260")
bool G174_TA_0054D260::F(int u, int x, int y, unsigned char dir)
{
    G174_R_0054D260* r = gr->Bounds();
    switch (dir) {
    case 0: x--; break;
    case 1: y--; break;
    case 2: x++; break;
    case 3: y++; break;
    }
    if (x >= r->l && y >= r->t && x <= r->r && y <= r->b) {
        G174_Cell_0054D260* c = gr->Get(x, y);
        if (c && !c->Flag(0x200000)) return false;
    }
    return true;
}
#pragma code_seg()

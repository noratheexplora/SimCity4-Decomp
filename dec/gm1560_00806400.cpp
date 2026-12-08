//@@block 00806400
struct G173_V_00806400 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void GetPos(float *out);
};
struct G173_W_00806400 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void GetPos(float *out);
};
struct G173_M_00806400 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual G173_W_00806400 *Find(G173_V_00806400 *p);
};
extern G173_M_00806400 *DAT_00b43d08;
void FUN_008053f0(float a, float b, float c, int d, int e, int f, int g);
struct G173_00806400 {
    char pad[0x324];
    float k;
    void Do(G173_V_00806400 *p1, float p2, int p3, int p4, int p5, int p6);
};
#pragma code_seg(".text$00806400")
void G173_00806400::Do(G173_V_00806400 *p1, float p2, int p3, int p4, int p5, int p6)
{
    float buf[3];
    G173_W_00806400 *w = DAT_00b43d08->Find(p1);
    if (w)
        w->GetPos(buf);
    else
        p1->GetPos(buf);
    FUN_008053f0(buf[0], buf[2], p2 * k, p3, p4, p5, p6);
}
#pragma code_seg()


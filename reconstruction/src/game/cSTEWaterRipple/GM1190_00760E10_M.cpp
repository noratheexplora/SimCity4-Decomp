//@@block 00760E10
struct G229D_Rect { int x1, y1, x2, y2; void Union_004665C0(const G229D_Rect* a, const G229D_Rect* b); };
struct G229D_Msg {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual unsigned GetData1();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual unsigned GetData2();
};
extern unsigned DAT_00b0d7c0;
struct G229D_Ripple {
    char pad[0x78];
    bool flag; int cnt;
    char pad2[0x8c - 0x80];
    G229D_Rect r;
    unsigned area;
    bool Intersects_007607F0(G229D_Rect* rc);
    void DoOnTerrainEdit_00760E10(G229D_Msg* m);
};
#pragma code_seg(".text$00760E10")
void G229D_Ripple::DoOnTerrainEdit_00760E10(G229D_Msg* m)
{
    G229D_Rect rc;
    G229D_Msg* c_186 = *(G229D_Msg* volatile*)&m;
    unsigned a = c_186->GetData1();
    int x1 = a >> 16, x2 = a & 0xffff;
    rc.x1 = x1;
    rc.x2 = x2;
    unsigned b = c_186->GetData2();
    int y1 = b >> 16, y2 = b & 0xffff;
    rc.y1 = y1;
    rc.y2 = y2;
    int n = (y2 - y1) * (x2 - x1);
    if (n > 0)
    {
        area += n;
        if (area > DAT_00b0d7c0)
        {
            area = 0;
            if (!Intersects_007607F0(&rc))
            {
                if (flag)
                {
                    return;
                }
                G229D_Rect* pr = &r;
                pr->Union_004665C0(pr, &rc);
                if ((pr->y2 - pr->y1) * (pr->x2 - pr->x1) <= 400)
                {
                    return;
                }
            }
            flag = true;
            cnt = 0;
        }
    }
}
#pragma code_seg()





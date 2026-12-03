struct G146V_00507D90 { int x, y, z; };
struct G146L_00507D90 { virtual void v0(); virtual void On(G146V_00507D90 *p); };
struct G146A_00507D90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void SetPos(G146V_00507D90 *p, int f);
    char pad1[0x33 - 4];
    unsigned char flags;
    char pad2[0x40 - 0x34];
    G146V_00507D90 pos;
    char pad3[0x110 - 0x4c];
    G146L_00507D90 **lb;
    G146L_00507D90 **le;
    void Set(G146V_00507D90 *p);
};
#pragma code_seg(".text$00507D90")
void G146A_00507D90::Set(G146V_00507D90 *p)
{
    if ((flags & 1) && (flags & 2)) { SetPos(p, 0); return; }
    G146V_00507D90 *d = &pos; d->x = p->x; d->y = p->y; d->z = p->z;
    for (G146L_00507D90 **i = lb; i != le; i++) (*i)->On(d);
}
#pragma code_seg()

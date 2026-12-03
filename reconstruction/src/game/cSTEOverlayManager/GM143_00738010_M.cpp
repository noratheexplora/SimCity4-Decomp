struct G143G_00738010 { char pad[0x2c]; int link; };
struct G143K_00738010 { int u; int ids[8]; };
struct G143I_00738010 { char pad[8]; char mode; char pad2[0x97]; int c[3]; char pad3[0xb4 - 0xac]; };
struct G143_00738010 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void SetColor(int id, const int *c);
    virtual void SetMode(int id, int m);
    char pad[0x15 - 4]; char noUpdate; char pad1[0x98 - 0x16];
    G143I_00738010 *items; char pad2[0xac - 0x9c]; G143G_00738010 *groups; char pad3[0xc0 - 0xb0]; G143K_00738010 *cells;
    void Update_00737D40(int id);
    void F(int id, const int *c);
    void G(int id, int m);
};
#pragma code_seg(".text$00738010")
void G143_00738010::F(int id, const int *c)
{
    if (id == -1) return;
    if (id & 0x80000000) {
        id = groups[id & 0x7fffffff].link;
        if (id & 0x80000000) {
            G143K_00738010 *k = &cells[id & 0x7fffffff];
            for (int i = 0; i < 8; i++) SetColor(k->ids[i], c);
            return;
        }
    }
    int *d = items[id].c;
    d[0] = c[0];
    d[1] = c[1];
    d[2] = c[2];
    if (!noUpdate) Update_00737D40(id);
}
#pragma code_seg(".text$007380C0")
void G143_00738010::G(int id, int m)
{
    if (id == -1) return;
    if (id & 0x80000000) {
        id = groups[id & 0x7fffffff].link;
        if (id & 0x80000000) {
            G143K_00738010 *k = &cells[id & 0x7fffffff];
            for (int i = 0; i < 8; i++) SetMode(k->ids[i], m);
            return;
        }
    }
    items[id].mode = (char)m;
    if (!noUpdate) Update_00737D40(id);
}
#pragma code_seg()

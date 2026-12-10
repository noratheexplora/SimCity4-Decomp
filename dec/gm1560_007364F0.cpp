//@@block 007364F0
struct G163_G_007364F0 { char pad[0x2c]; int link; };
struct G163_K_007364F0 { int u; int ids[8]; };
struct G163_E_007364F0 { int a; unsigned flags; char pad[0xb4 - 8]; };
struct G163_S_007364F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); 
    virtual void sibv40_0(); virtual void sibv40_1(); virtual void sibv40_2(); virtual void sibv40_3(); virtual void Set(int id, bool en);
    char pad[0x15 - 4];
    char f15;
    char pad2[0x98 - 0x16];
    G163_E_007364F0 *ents;
    char pad3[0xac - 0x9c];
    char *groups;
    char pad4[0xc0 - 0xb0];
    char *lists;
    void Upd_00737D40(int id);
    void F(int id, bool en);
};
#pragma code_seg(".text$007364F0")
void G163_S_007364F0::F(int id, bool en)
{
    if (id == -1) return;
    if (id & 0x80000000) {
        id = ((G163_G_007364F0 *)groups)[id & 0x7fffffff].link;
        if (id & 0x80000000) {
            G163_K_007364F0 *k = &((G163_K_007364F0 *)lists)[id & 0x7fffffff];
            for (int i = 0; i < 8; i++) Set(k->ids[i], en);
            return;
        }
    }
    unsigned *fl = &ents[id].flags;
    if (en) *fl |= 1;
    else *fl &= ~1u;
    if (!f15) Upd_00737D40(id);
}
#pragma code_seg()








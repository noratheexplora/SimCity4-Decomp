struct G127_X_0076E8E0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void *v2c();
};
struct G127_B_0076E8E0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual G127_X_0076E8E0 *vc();
};
struct G127_T_0076E8E0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};
void __cdecl G127_Set_0076E8E0_9afcfe(void *o, unsigned id, int a, int b);
struct G127_W_0076E8E0 {
    char pad[0x10];
    G127_B_0076E8E0 *b;
    char pad2[0x34 - 0x14];
    G127_T_0076E8E0 *t;
    char pad3[0x58 - 0x38];
    char flag;
    void Hide();
};
#pragma code_seg(".text$0076E8E0")
void G127_W_0076E8E0::Hide()
{
    void *p = b->vc()->v2c();
    G127_Set_0076E8E0_9afcfe(p, 0x698894d3, 0, 0);
    void *q = b->vc()->v2c();
    G127_Set_0076E8E0_9afcfe(q, 0xca1f1d9c, 0, 0);
    G127_Set_0076E8E0_9afcfe(q, 0xea1f1e4d, 0, 0);
    G127_Set_0076E8E0_9afcfe(q, 0xaa1f1ec5, 0, 0);
    G127_Set_0076E8E0_9afcfe(q, 0xea1f1e5e, 0, 0);
    G127_Set_0076E8E0_9afcfe(q, 0x6a61e29f, 0, 0);
    G127_Set_0076E8E0_9afcfe(q, 0xabbaa2d3, 0, 0);
    G127_Set_0076E8E0_9afcfe(p, 0xea1f1e4e, 0, 0);
    if (t) {
        t->v20();
        t->v28();
    }
    flag = 0;
}
#pragma code_seg()

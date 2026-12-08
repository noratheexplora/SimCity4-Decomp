//@@block 00627080
extern unsigned DAT_00aa835c[];
struct gm1290_Cell_627 { char pad[0x18]; int a[4]; };
struct gm1290_Tool_627 { gm1290_Cell_627 *GetCellInfo(int key); };
struct __declspec(novtable) gm1290_B_627 {
    virtual void v0() = 0;
    int f4, f8, fc, f10;
    gm1290_B_627() : f4(0), f8(0), fc(0), f10(0) {}
};
struct gm1290_NT_627 : gm1290_B_627 {
    int f14, f18;
    gm1290_Tool_627 *f1c;
    int f20;
    unsigned f24;
    void v0();
    gm1290_NT_627(int x, int z, gm1290_Tool_627 *t, int idx, bool flag);
};
#pragma code_seg(".text$00627080")
gm1290_NT_627::gm1290_NT_627(int x, int z, gm1290_Tool_627 *t, int idx, bool flag)
    : f14(x), f18(z), f20(idx),
      f24(flag ? 0 : DAT_00aa835c[idx] ^ 0x1fff)
{
    f4 = 0;
    gm1290_Cell_627 *c = f1c->GetCellInfo((z << 16) + x);
    f1c = t;
    if (c != 0)
    {
        f4 = c->a[f20];
    }
}
#pragma code_seg()

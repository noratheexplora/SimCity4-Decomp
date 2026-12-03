struct G200P_00718AC0 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual int *V28();
};
struct G200H_00718AC0 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void V30(unsigned id, int v);
};
extern G200H_00718AC0 *DAT_00b43dc0;
struct G200_00718AC0 {
    char pad[0x1e4]; float f1e4; char pad1[0x40c - 0x1e8]; int f40c, f410; char pad2[0x420 - 0x414]; float f420; unsigned *vec; char pad3[0x43c - 0x428]; int f43c;
    char pad4[0x724 - 0x440]; G200P_00718AC0 *p724, *p728;
    void A_00717D30(int *p);
    void B_00717E00(int *p);
    void C_0070DBA0();
    void D_007184E0();
    void Month();
};
#pragma code_seg(".text$00718AC0")
void G200_00718AC0::Month()
{
    A_00717D30(p724->V28());
    B_00717E00(p728->V28());
    C_0070DBA0();
    D_007184E0();
    f40c = *p724->V28();
    f410 = *p728->V28();
    DAT_00b43dc0->V30(0xea5ba01d, (int)(f1e4 * 100.0f));
    DAT_00b43dc0->V30(0x8a5d4116, (int)(f420 * 25.0f));
    for (int i = 0; i < 9; i++)
        DAT_00b43dc0->V30(i + 0xabb8faac, vec[i]);
    DAT_00b43dc0->V30(0xec0bdbf8, f43c);
}
#pragma code_seg()

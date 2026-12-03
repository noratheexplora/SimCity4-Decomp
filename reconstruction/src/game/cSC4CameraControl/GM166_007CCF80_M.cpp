struct G166F_Cam_007CCF80;
struct G166F_Svc_007CCF80 { void Reg_007F83F0(G166F_Cam_007CCF80 *c); };
extern G166F_Svc_007CCF80 *DAT_00b43dd8;
struct G166F_Cam_007CCF80 {
    int p0, p1, p2;
    int f0c;
    char pad[0x14c - 0x10];
    int f14c, f150;
    void A_007CC000(int m);
    void B_007CBE40();
    void C_007CC290();
    void D_007CCC60();
    void E_007CC0B0(int m);
    void F_007CD000();
    bool Update(int m);
};
#pragma code_seg(".text$007CCF80")
bool G166F_Cam_007CCF80::Update(int m)
{
    if (f0c != 0) {
    A_007CC000(m);
    if (m != 3) B_007CBE40();
    C_007CC290();
    if (DAT_00b43dd8) {
        DAT_00b43dd8->Reg_007F83F0(this);
        if (m == 2 || m == 1 || f14c == f150) D_007CCC60();
    }
    E_007CC0B0(m);
    if (m == 2) F_007CD000();
    return true;
    }
    return false;
}
#pragma code_seg()

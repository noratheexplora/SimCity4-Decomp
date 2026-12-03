struct G102X_Pt_0082C1C0 { int x, y; G102X_Pt_0082C1C0() {} };
struct G102X_Q_0082C1C0 { int x, y; };
struct G102X_0082C1C0_0082C1C0 {
    char pad[0x2c]; float fx, fy;
    G102X_Pt_0082C1C0 GetOrigin();
};
#pragma code_seg(".text$0082C1C0")
G102X_Pt_0082C1C0 G102X_0082C1C0_0082C1C0::GetOrigin() {
    G102X_Pt_0082C1C0 r;
    r.x = (int)fx;
    r.y = (int)fy;
    return r;
}
#pragma code_seg()

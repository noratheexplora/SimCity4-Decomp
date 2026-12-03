struct G187I_0054EA30 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual bool M31(unsigned a); };
struct G187J_0054EA30 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual bool M22(int a); };
struct G187W_0054EA30 { G187J_0054EA30* p; bool Chk() { if (p) return p->M22(2); return false; } };
struct G187P_0054EA30 : G187I_0054EA30 {
    char pad[0x1e4 - 4];
    int mode; unsigned char flag; char pad2[3];
    G187W_0054EA30 obj;
    bool Fn();
};
#pragma code_seg(".text$0054EA30")
bool G187P_0054EA30::Fn()
{
    if (flag > 0 || mode == 7 || mode == 8 || M31(0x200000)) return true;
    if (obj.Chk()) return true;
    return false;
}
#pragma code_seg()

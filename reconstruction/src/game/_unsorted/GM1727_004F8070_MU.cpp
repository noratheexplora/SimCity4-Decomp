//@@block 004F8070
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern int DAT_00b21af0_004F8070;
extern float DAT_00b21af0f_004F8070;
struct G194V_004F8070_004F8070 {
    float x, y, z;
    __forceinline G194V_004F8070_004F8070() { x = DAT_00b21af0f_004F8070; y = DAT_00b21af0f_004F8070; z = DAT_00b21af0f_004F8070; }
    __forceinline G194V_004F8070_004F8070(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline G194V_004F8070_004F8070(const G194V_004F8070_004F8070 &o) { x = o.x; y = o.y; z = o.z; }
    __forceinline G194V_004F8070_004F8070 operator-(const G194V_004F8070_004F8070 &o) const { return G194V_004F8070_004F8070(x - o.x, y - o.y, z - o.z); }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct G194L_004F8070_004F8070 { char pad[0xc]; G194V_004F8070_004F8070 p; };
G194L_004F8070_004F8070 *__stdcall FUN_004e8490_004F8070();
struct G194I_004F8070_004F8070 {
    virtual void v0_004F8070(); virtual void v1_004F8070(); virtual void v2_004F8070(); virtual void v3();
    virtual unsigned S10(int a);
};
struct G194_004F8070_004F8070 {
    char pad0[0x10];
    G194I_004F8070_004F8070 *w;
    char pad1[0x38 - 0x14];
    float lim;
    char pad2[0x50 - 0x3c];
    int f50;
    void GetPos_004F8030_004F8070(G194V_004F8070_004F8070 *v);
    bool M();
};
#pragma code_seg(".text$004F8070")
bool G194_004F8070_004F8070::M()
{
    unsigned id = w->S10(0x39);
    if (f50 == 0 && id != 0x7dcded2d && id != 0xa63a543)
    {
        G194V_004F8070_004F8070 v;
        GetPos_004F8030_004F8070(&v);
        G194V_004F8070_004F8070 lp_004F8070(FUN_004e8490_004F8070()->p);
        G194V_004F8070_004F8070 d = lp_004F8070 - v;
        return d.Length() >= lim;
    }
    return 0;
}
#pragma code_seg()





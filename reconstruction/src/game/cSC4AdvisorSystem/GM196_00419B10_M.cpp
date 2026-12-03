void __cdecl FUN_0090cf63(void *p);
struct G196L_00419B10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void SetTop(int n); virtual void a8(); virtual void a9(); virtual void a10(); virtual void V2c(int n); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void V94(const char *name); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual int V100(int a); };
struct G196R_00419B10 {
    int top; int tab; G196L_00419B10 *lua; bool valid; char p0[3]; int vp; void *buf; int p18, p1c, p20;
    void Init_004084e0(G196L_00419B10 *l, const char *name, int idx);
};
extern const char *DAT_00b07d08;
struct G196A_00419B10 {
    char pad[0x58]; G196L_00419B10 *lua;
    void Each_004199b0(int i);
    bool Load();
};
#pragma code_seg(".text$00419B10")
bool G196A_00419B10::Load()
{
    G196R_00419B10 r;
    r.Init_004084e0(lua, DAT_00b07d08, 0);
    if (!r.valid) {
        if (r.buf) FUN_0090cf63(r.buf);
        return false;
    }
    r.lua->SetTop(r.top);
    if (r.buf) FUN_0090cf63(r.buf);
    lua->V94(DAT_00b07d08);
    int n = lua->V100(-1);
    lua->V2c(1);
    for (int i = 1; i <= n; i++)
        Each_004199b0(i);
    return true;
}
#pragma code_seg()

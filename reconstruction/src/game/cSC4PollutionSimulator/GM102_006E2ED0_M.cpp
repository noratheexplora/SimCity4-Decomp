struct G102Y_G_006E2ED0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual short Get(int a, int b); };
struct G102Y_006E2ED0 {
    char pad[0x4c]; G102Y_G_006E2ED0* g;
    bool IsRad(int a, int b);
};
#pragma code_seg(".text$006E2ED0")
bool G102Y_006E2ED0::IsRad(int a, int b) {
    if (g->Get(a, b)) return true;
    return false;
}
#pragma code_seg()

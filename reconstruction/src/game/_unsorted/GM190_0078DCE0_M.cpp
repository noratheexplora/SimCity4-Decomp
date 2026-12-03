struct G190_I_0078DCE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void M(int,int,int); };
G190_I_0078DCE0* FUN_00913c46();
struct G190_S_0078DCE0 {
    bool F(int a, int *m);
};
#pragma code_seg(".text$0078DCE0")
bool G190_S_0078DCE0::F(int a, int *m)
{
    if (m[0] == 3 && m[1] == 0x287259f6) {
        FUN_00913c46()->M(0xf, a, m[2]);
        return true;
    }
    return false;
}
#pragma code_seg()

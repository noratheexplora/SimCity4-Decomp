struct G118I_007D28A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Set(unsigned);
};
struct G118C_007D28A0 {
    char pad[0x30]; G118I_007D28A0 *dev;
    char pad2[0x80 - 0x34];
    unsigned f0 : 7; unsigned depth : 3; unsigned rest : 22;
    void SetDepthFunc(unsigned f);
};
#pragma code_seg(".text$007D28A0")
void G118C_007D28A0::SetDepthFunc(unsigned f)
{
    if (f != (unsigned)-1 && depth != f) {
        depth = f;
        dev->Set(f);
    }
}
#pragma code_seg()

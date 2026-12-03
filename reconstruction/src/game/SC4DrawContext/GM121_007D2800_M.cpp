struct X121_007D2800 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Set(int v); };
struct C121_007D2800 {
    char pad[0x30];
    X121_007D2800 *x;
    char pad2[0x80 - 0x34];
    unsigned flags;
    void F(bool on);
};
#pragma code_seg(".text$007D2800")
void C121_007D2800::F(bool on)
{
    if (on) {
        if (!(flags & 2)) {
            x->Set(1);
            flags |= 2;
        }
    } else if (flags & 2) {
        x->Set(0);
        flags &= ~2;
    }
}
#pragma code_seg()

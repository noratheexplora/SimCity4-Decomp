struct G102T_007C2C10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Dirty();
    char pad[0xe9 - 4];
    bool fog;
    bool SetFog(bool b);
};
#pragma code_seg(".text$007C2C10")
bool G102T_007C2C10::SetFog(bool b) {
    if (fog != b) {
        fog = b;
        Dirty();
    }
    return true;
}
#pragma code_seg()

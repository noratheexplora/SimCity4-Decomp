struct G102L_S_005E97E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Rd(unsigned short* p);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Rd2();
};
struct G102L_005E97E0 { bool Read(G102L_S_005E97E0* s); };
#pragma code_seg(".text$005E97E0")
bool G102L_005E97E0::Read(G102L_S_005E97E0* s) {
    unsigned short v;
    s->Rd(&v);
    if (v != 3) return false;
    return !s->Rd2();
}
#pragma code_seg()

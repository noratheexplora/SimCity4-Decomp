struct G102A_005EDE60I_005EDE60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual bool Act(bool b); };
struct G102A_005EDE60 {
    char pad[0x6c];
    G102A_005EDE60I_005EDE60* ctl;
    char pad2[0x84-0x70];
    bool active;
    bool Activate(bool b);
};
#pragma code_seg(".text$005EDE60")
bool G102A_005EDE60::Activate(bool b) {
    if (ctl) ctl->Act(b);
    active = b;
    return b;
}
#pragma code_seg()

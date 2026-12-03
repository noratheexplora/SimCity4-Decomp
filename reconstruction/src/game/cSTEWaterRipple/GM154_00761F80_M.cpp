struct G154_Msg_00761F80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual unsigned GetId();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual unsigned GetData();
};
struct G154_Sub_00761F80 { void F00761870(); };
struct G154_Pri_00761F80 {
    char pad[0x28 + 0xc];
    void F00760E10(G154_Msg_00761F80 *m);
    void F00761B70();
    void F00761CF0();
    void F00761E70(unsigned d);
};
struct G154_Sec_00761F80 {
    char pad[0x28];
    G154_Sub_00761F80 sub;
    G154_Pri_00761F80 *P() { return (G154_Pri_00761F80 *)((char *)this - 0xc); }
    bool F(G154_Msg_00761F80 *m);
};
#pragma code_seg(".text$00761F80")
bool G154_Sec_00761F80::F(G154_Msg_00761F80 *m)
{
    switch (m->GetId()) {
    case 0x278e6003:
        P()->F00760E10(m);
        break;
    case 0x86ad10ee:
        P()->F00761E70(m->GetData());
        break;
    case 0x89171496:
        sub.F00761870();
        P()->F00761B70();
        P()->F00761CF0();
        break;
    }
    return true;
}
#pragma code_seg()

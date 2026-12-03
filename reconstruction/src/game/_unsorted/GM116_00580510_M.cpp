struct G116_Msg_00580510 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual unsigned GetType();
};
struct G116_Tgt_00580510 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Fn14(int a, int b, int c, int d, int e);
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Fn24(int a);
};
struct G116_00580510 {
    int pad0;
    G116_Tgt_00580510 *tgt;
    int pad1[4];
    int a18, a1c;
    int pad2[6];
    char flag;
    bool DoMessage(G116_Msg_00580510 *m);
};
#pragma code_seg(".text$00580510")
bool G116_00580510::DoMessage(G116_Msg_00580510 *m)
{
    if (m->GetType() == 0x86ad10ee && flag) {
        tgt->Fn14(a18, a1c, 1, 1, 0);
        tgt->Fn24(1);
    }
    return true;
}
#pragma code_seg()

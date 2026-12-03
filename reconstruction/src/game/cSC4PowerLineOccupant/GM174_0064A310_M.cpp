struct G174_W_0064A310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void S7(int a);
    virtual void S8(int a);
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual void S12(int a);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool S18();
};
void G174W_B_0064A310(G174_W_0064A310*, unsigned char);
void G174W_C_0064A310(G174_W_0064A310*, int);
struct G174_P_0064A310 {
    char pad[0x30];
    int a30, a34, a38, a3c, a40, a44, a48;
    unsigned char b4c;
    bool R(G174_W_0064A310*);
    bool F(G174_W_0064A310* w);
};
#pragma code_seg(".text$0064A310")
bool G174_P_0064A310::F(G174_W_0064A310* w)
{
    w->S7(2);
    if (R(w)) {
        w->S12(a30);
        w->S12(a34);
        w->S12(a38);
        w->S8(a3c);
        w->S8(a40);
        G174W_B_0064A310(w, b4c);
        G174W_C_0064A310(w, a44);
        G174W_C_0064A310(w, a48);
    }
    return !w->S18();
}
#pragma code_seg()

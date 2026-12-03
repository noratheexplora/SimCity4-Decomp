struct G163_R_00494290 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G163_T_00494290 {
    G163_R_00494290 *p;
    int x;
    G163_T_00494290 *Init_0048EF20(int a, int b);
    ~G163_T_00494290() { if (p) p->Release(); }
};
struct G163_L_00494290 { void Push_004936A0(G163_T_00494290 *t); };
struct G163_Q_00494290 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Has(int a); };
struct G163_S_00494290 {
    char pad[0x5c];
    G163_Q_00494290 *q;
    char pad2[0xe4 - 0x60];
    G163_L_00494290 list;
    char pad3[0xf0 - 0xe5];
    int f0;
    void Add_00493B90(int a, int b, int c);
    void F(int a, int b, int c);
};
#pragma code_seg(".text$00494290")
void G163_S_00494290::F(int a, int b, int c)
{
    if (q->Has(c) && (char)b) {
        if (f0) {
            G163_T_00494290 t;
            list.Push_004936A0(t.Init_0048EF20(a, 7));
        } else {
            Add_00493B90(a, b, c);
        }
    }
}
#pragma code_seg()

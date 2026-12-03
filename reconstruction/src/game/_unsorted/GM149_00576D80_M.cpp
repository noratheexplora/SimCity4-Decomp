struct G149P1_00576D80 { virtual void a0(); int p4; };
struct G149Sec_00576D80 { virtual void b0(); };
struct G149Ev_00576D80 : G149P1_00576D80, G149Sec_00576D80 {
    int f0c, f10, f14;
    char pad[0x38 - 0x18];
    int f38;
    char tail[0x120 - 0x3c];
    G149Ev_00576D80();
    void Init_00576bb0(int a, int b);
    void Upd_00575c40();
};
struct G149Node_00576D80 { G149Node_00576D80* next; };
struct G149Mgr_00576D80 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void Attach(G149Sec_00576D80* s);
    int f4, f8;
    G149Node_00576D80* head;
    G149Sec_00576D80* Start(int a, int b);
};
#pragma code_seg(".text$00576D80")
G149Sec_00576D80* G149Mgr_00576D80::Start(int a, int b)
{
    if (head->next != head) return 0;
    G149Ev_00576D80* e = new G149Ev_00576D80;
    Attach(e);
    e->Init_00576bb0(a, b);
    if (e->f14 != 2) {
        e->f38 = 0;
        e->f14 = 2;
        e->Upd_00575c40();
    }
    return e;
}
#pragma code_seg()

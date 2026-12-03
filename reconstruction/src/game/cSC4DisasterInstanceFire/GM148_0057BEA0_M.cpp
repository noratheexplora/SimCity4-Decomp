struct G148_E_0057BEA0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual int Chk(); };
struct G148_Q_0057BEA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual bool Q(); };
struct G148_M_0057BEA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void* Get(); };
extern G148_M_0057BEA0* DAT_00b43cec;
struct G148_N_0057BEA0 { G148_N_0057BEA0* next; G148_N_0057BEA0* prev; G148_E_0057BEA0* val; };
struct G148_C_0057BEA0 {
    char pad[0x54];
    bool f54;
    char pad2[0xe0-0x55];
    G148_N_0057BEA0* lst;
    void Proc_0057BB90(G148_E_0057BEA0*);
    void Other_0057A200();
    void F();
};
#pragma code_seg(".text$0057BEA0")
void G148_C_0057BEA0::F()
{
    G148_Q_0057BEA0* q = (G148_Q_0057BEA0*)DAT_00b43cec->Get();
    f54 = q && q->Q();
    G148_N_0057BEA0* head = lst;
    G148_N_0057BEA0* n = head->next;
    while (n != head) {
        G148_N_0057BEA0* c = n;
        n = c->next;
        G148_E_0057BEA0* e = c->val;
        if (!e->Chk()) {
            Other_0057A200();
            return;
        }
        Proc_0057BB90(e);
    }
}
#pragma code_seg()

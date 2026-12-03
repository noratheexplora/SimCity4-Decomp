struct G202O_006FAFF0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void* Native();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual bool Active(unsigned x);
};
struct G202N_006FAFF0 { G202N_006FAFF0* next; G202N_006FAFF0* prev; G202O_006FAFF0* occ; };
struct G202D_006FAFF0 { char pad[0x44]; char flag; char pad2[3]; int when; };
struct G202V_006FAFF0 {
    G202N_006FAFF0** b; G202N_006FAFF0** e;
    unsigned size() const { return e - b; }
    G202N_006FAFF0*& at(unsigned i) { return b[i]; }
};
struct G202T3_006FAFF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual unsigned Now(); };
struct G202T2_006FAFF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual G202T3_006FAFF0* Get(); };
struct G202T1_006FAFF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual G202T2_006FAFF0* Get(); };
bool G202Q_005FD480(void* o, unsigned id, unsigned* out);
struct G202S_006FAFF0 {
    char pad[0x18];
    G202T1_006FAFF0* t;
    bool Upd_006FA280(G202O_006FAFF0* o, G202D_006FAFF0* d, unsigned a, unsigned b);
    void Begin_006F84C0(G202D_006FAFF0* d, G202O_006FAFF0* o);
    void End_006F8570(G202D_006FAFF0* d, int n);
    void Strike(G202D_006FAFF0* d, G202V_006FAFF0* v, unsigned p3, unsigned p4, unsigned p5);
};
#pragma code_seg(".text$006FAFF0")
void G202S_006FAFF0::Strike(G202D_006FAFF0* d, G202V_006FAFF0* v, unsigned p3, unsigned p4, unsigned p5)
{
    bool any = false;
    int cnt = 0;
    unsigned i = 0;
    while (i < v->size()) {
        G202N_006FAFF0* head = v->at(i);
        for (G202N_006FAFF0* n = head->next; n != head; n = n->next) {
            G202O_006FAFF0* o = n->occ;
            if (o->Active(p5)) {
                if (Upd_006FA280(o, d, p3, p4)) any = true;
                unsigned x = 0;
                void* nat = o->Native();
                bool on = false;
                if (G202Q_005FD480(nat, 0xeaa69f83, &x)) on = x > 0;
                if (on) {
                    cnt++;
                    if (any) Begin_006F84C0(d, o);
                }
            }
        }
        i++;
    }
    if (any && d->flag && cnt == 0)
        End_006F8570(d, t->Get()->Get()->Now() - d->when);
}
#pragma code_seg()

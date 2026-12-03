struct G214_R_004ADD80 { virtual void r0(); virtual void r1(); virtual void Rel(); virtual void S3(int); virtual void Cl(int); };
struct G214_T_004ADD80 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual bool Get(unsigned id, G214_R_004ADD80 **out); };
struct G214_Pri_004ADD80 { void M_004ADCF0(); };
extern G214_T_004ADD80 *DAT_00b43d1c;
extern unsigned DAT_00b09580;
struct G214_S_004ADD80 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool Check();
    virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22();  virtual void M23(int v);
    char pad[0x44 - 4]; bool f44; char pad2[3]; G214_R_004ADD80 *f48;
    void Base_005E8C90();
    bool Init();
};
#pragma code_seg(".text$004ADD80")
bool G214_S_004ADD80::Init()
{
    if (!Check()) {
        Base_005E8C90();
        M23(0x5006);
        if (f48) {
            f48->Cl(0);
            if (f48) { G214_R_004ADD80 *p = f48; f48 = 0; p->Rel(); }
        }
        G214_T_004ADD80 *t = DAT_00b43d1c;
        if (f48) { G214_R_004ADD80 *p = f48; f48 = 0; p->Rel(); }
        if (t->Get(DAT_00b09580, &f48)) {
            ((G214_Pri_004ADD80 *)((char *)this - 4))->M_004ADCF0();
            f48->S3(0);
            f44 = true;
        }
    }
    return true;
}
#pragma code_seg()

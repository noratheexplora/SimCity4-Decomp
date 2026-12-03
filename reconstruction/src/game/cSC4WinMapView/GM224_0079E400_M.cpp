void *__cdecl G224Q_New_005E55E0(unsigned);
struct G224Q_W_0079E400 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Flag(int a, int b);
};
struct G224Q_N_0079E400 {
    virtual void s0();
    virtual void AddRef();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void Sub(void *who, unsigned id);
};
struct G224Q_M_0079E400 { virtual void v0(); virtual void AddRef(); G224Q_M_0079E400 *Ctor_7dcc10(); void F_7dc200(); void F_7dc1a0(int); void F_7dc1b0(int); };
extern char DAT_00b4dfe8;
extern G224Q_N_0079E400 *DAT_00b43ccc;
struct G224Q_S_0079E400 {
    char pad[0xd8-0]; G224Q_W_0079E400 w; char pad1[0x128-0xdc]; char f128; char pad2[0x130-0x129]; G224Q_N_0079E400 *f130; G224Q_M_0079E400 *f134;
    void F_99afa8();
    bool Init();
};
#pragma code_seg(".text$0079E400")
bool G224Q_S_0079E400::Init()
{
    w.Flag(1, 1);
    w.Flag(0x10, 0);
    w.Flag(0x100, 1);
    w.Flag(4, 0);
    F_99afa8();
    if (!f128) {
        f128 = 1;
        if (!DAT_00b4dfe8) DAT_00b4dfe8 = 1;
        if (!f130) {
            f130 = DAT_00b43ccc;
            if (!f130) return false;
            f130->AddRef();
            char *q = (char *)this - 8;
#define G224Q_BASE (q ? (char *)this - 4 : 0)
            f130->Sub(G224Q_BASE, 0x26d31ec1);
            f130->Sub(G224Q_BASE, 0x26d31ec2);
            f130->Sub(G224Q_BASE, 0xa6b79602);
        }
        if (!f134) {
            void *m = G224Q_New_005E55E0(0x50);
            G224Q_M_0079E400 *mm = m ? ((G224Q_M_0079E400 *)m)->Ctor_7dcc10() : 0;
            f134 = mm;
            mm->AddRef();
            f134->F_7dc200();
            f134->F_7dc1a0(1);
            f134->F_7dc1b0(1);
        }
    }
    return true;
}
#pragma code_seg()

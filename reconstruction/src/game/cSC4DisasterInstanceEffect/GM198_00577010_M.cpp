struct G198Sec_00577010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void m20(void *p); };
struct G198M24_00577010 {  virtual void d0(); virtual void AddRef(); char pad[4]; G198Sec_00577010 sec; };
struct G198M20_00577010 {  virtual void d0(); virtual void AddRef(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void *m1c(unsigned id); virtual void m20(void *p); };
struct G198Mgr_00577010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual G198M20_00577010 *m120(); };
struct G198Msg_00577010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void m14(void *o, unsigned id); };
struct G198Obj_00577010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void m0c(int a); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void m28(unsigned id, void *o); virtual void d11(); virtual void d12(); virtual void m34(int a, void **p, int b); };
extern G198Mgr_00577010 *DAT_00b43cec;
extern G198Msg_00577010 *DAT_00b43ccc;
struct G198_00577010 {
    char pad[8];
    char s8[4];
    char sc[4];
    char pad2[0x18 - 0x10];
    char m18;
    char pad3[0x20 - 0x19];
    G198M20_00577010 *m20;
    G198M24_00577010 *m24;
    G198Obj_00577010 *m28;
    bool F();
};
#pragma code_seg(".text$00577010")
bool G198_00577010::F()
{
    if (!m18) {
        m18 = 1;
        if (m28) {
            m28->m28(0x2a7b582d, this);
            void *l = this;
            m28->m34(0xd, &l, 1);
            m28->m0c(0);
        }
        m20 = DAT_00b43cec->m120();
        m20->AddRef();
        void *r = m20->m1c(0x6a7b4397);
        if (r) {
            m24 = (G198M24_00577010 *)((char *)r - 8);
            m24->AddRef();
        }
        m24->sec.m20(s8);
        G198Msg_00577010 *ms = DAT_00b43ccc;
        if (ms) {
            ms->m14(sc, 0x2a7b582d);
            ms->m14(sc, 0x2a7b582e);
        }
        m20->m20(s8);
    }
    return true;
}
#pragma code_seg()

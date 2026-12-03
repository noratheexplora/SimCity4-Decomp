struct G201Sv_007648D0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Reg(void *l, unsigned id); virtual void Unreg(void *l, unsigned id); };
struct G201O_007648D0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Reg(void *l, int v); virtual void Unreg(void *l, int v); };
extern G201Sv_007648D0 *DAT_00b43ccc;
struct G201T_007648D0 {
    int pad[3]; char fc[0x190]; char b19c;
    G201O_007648D0 *Get_00602600();
    void F(bool on);
};
#pragma code_seg(".text$007648D0")
void G201T_007648D0::F(bool on)
{
    G201Sv_007648D0 *s = DAT_00b43ccc;
    G201O_007648D0 *o = Get_00602600();
    if (on) {
        if (!b19c) {
            b19c = 1;
            void *l = (char *)this + 0xc;
            s->Reg(l, 0x8dac3e8);
            s->Reg(l, 0x8dac3e7);
            s->Reg(l, 0x86ad10ee);
            o->Reg(l, 0xc0);
        }
    } else if (b19c) {
        b19c = 0;
        void *l = (char *)this + 0xc;
        s->Unreg(l, 0x8dac3e8);
        s->Unreg(l, 0x8dac3e7);
        s->Unreg(l, 0x86ad10ee);
        o->Unreg(l, -1);
    }
}
#pragma code_seg()

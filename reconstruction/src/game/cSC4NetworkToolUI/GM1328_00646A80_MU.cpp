//@@block 00646A80
struct G82M_00646A80_00646A80 { virtual void s0_00646A80(); virtual void s1(); virtual void s2(); virtual void s3_00646A80();
  virtual unsigned Type(); };
struct G82P_00646A80_00646A80 { int a; int b; int c(); bool Get646710(); void Do645980(bool v); };
struct G82_00646A80_00646A80 {
    char pad[0x1f]; char flag;
    bool Msg(G82M_00646A80_00646A80 *m);
};
#pragma code_seg(".text$00646A80")
bool G82_00646A80_00646A80::Msg(G82M_00646A80_00646A80 *m)
{
    if (m->Type() == 0x86ad10ee) {
        if (flag) {
            flag = 0;
            G82P_00646A80_00646A80 *p = (G82P_00646A80_00646A80 *)((char *)this - 8);
            p->Do645980(p->Get646710());
        }
        return true;
    }
    return false;
}
#pragma code_seg()





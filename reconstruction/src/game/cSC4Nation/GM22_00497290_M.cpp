struct G22Msg { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual unsigned Id(); };
struct G22NP { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void Go(); };
struct G22Na { bool Msg(G22Msg *m); };
#pragma code_seg(".text$00497290")
bool G22Na::Msg(G22Msg *m)
{
    if (m->Id() == 0xac3b3fa6)
        ((G22NP *)((char *)this - 4))->Go();
    return true;
}
#pragma code_seg()

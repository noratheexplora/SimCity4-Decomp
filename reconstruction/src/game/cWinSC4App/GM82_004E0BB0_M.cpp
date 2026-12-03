void *__cdecl operator new(unsigned int);
struct G82O_004E0BB0 { virtual void s0(); virtual void AddRef(); virtual void Release(); char pad[0x11c]; G82O_004E0BB0 *Ctor(); };
struct G82P_004E0BB0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
  virtual void s21(); virtual void s22();
  virtual void A(G82O_004E0BB0 *o);
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
  virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
  virtual void B(G82O_004E0BB0 *o);
};
struct G82_004E0BB0 {
    int v; G82P_004E0BB0 *p;
    bool Cmd(unsigned id);
};
#pragma code_seg(".text$004E0BB0")
bool G82_004E0BB0::Cmd(unsigned id)
{
    if (id == 0x2a9496c9) {
        G82O_004E0BB0 *t = (G82O_004E0BB0 *)operator new(0x120);
        G82O_004E0BB0 *o = t ? t->Ctor() : 0;
        if (o) o->AddRef();
        p->B(o);
        p->A(o);
        if (o) o->Release();
    }
    return false;
}
#pragma code_seg()

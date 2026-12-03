struct G24S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
 virtual void v7(int k); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual bool v18(); };
struct G24Pb { char pad[0x94]; int fld; bool Fa(G24S *s); bool Write(G24S *s); };
void __cdecl G24Fb_005EDB10(G24S *s, int *f);
#pragma code_seg(".text$005EDB10")
bool G24Pb::Write(G24S *s) { s->v7(3); if (Fa(s)) G24Fb_005EDB10(s, &fld); return !s->v18(); }
#pragma code_seg()

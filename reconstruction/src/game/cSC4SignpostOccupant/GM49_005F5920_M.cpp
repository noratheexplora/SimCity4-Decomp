struct G49A_005F5920 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void F(void *p); };
struct G49B_005F5920 { void M(G49A_005F5920 *o); };
#pragma code_seg(".text$005F5920")
void G49B_005F5920::M(G49A_005F5920 *o)
{
    o->F((char*)this + 0x98);
}
#pragma code_seg()

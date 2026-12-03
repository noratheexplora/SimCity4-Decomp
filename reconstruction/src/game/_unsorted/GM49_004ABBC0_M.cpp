struct G49A_004ABB30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
 virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
 virtual void F(void *p); };
struct G49B_004ABB30 { void M004ABB30(G49A_004ABB30 *o); void M004ABBC0(G49A_004ABB30 *o); };
#pragma code_seg()
#pragma code_seg(".text$004ABBC0")
void G49B_004ABB30::M004ABBC0(G49A_004ABB30 *o)
{
    o->F((char*)this + 0x154);
}
#pragma code_seg()

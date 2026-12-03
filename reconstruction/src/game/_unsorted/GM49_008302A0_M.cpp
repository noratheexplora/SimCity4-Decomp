struct G49O_008302A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void F(int v); };
struct G49B_008302A0 { char pad[8]; G49O_008302A0 *o; char pad2[0x75-12]; bool f; void M008302A0(); };
#pragma code_seg(".text$008302A0")
void G49B_008302A0::M008302A0()
{
    if (f) { o->F(0x8040); f = false; }
}
#pragma code_seg()

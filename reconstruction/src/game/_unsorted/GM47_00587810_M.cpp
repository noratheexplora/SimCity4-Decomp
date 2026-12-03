void __cdecl G47Del_0090cf63(void *);
struct G47O_00587810 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Kill(); };
struct G47_00587810 { G47O_00587810 **b; G47O_00587810 **e; void F(); };
#pragma code_seg(".text$00587810")
void G47_00587810::F()
{
  G47O_00587810 **p = b; G47O_00587810 **q = e;
  for (; p != q; p++)
    if (*p) (*p)->Kill();
  if (b) G47Del_0090cf63(b);
}
#pragma code_seg()

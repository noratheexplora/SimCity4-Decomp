void __cdecl G47Del_0090cf63(void *);
struct G47O_005FF0C0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G47P_005FF0C0 { int a; G47O_005FF0C0 *o; };
struct G47_005FF0C0 { G47P_005FF0C0 *b; G47P_005FF0C0 *e; void F(); };
#pragma code_seg(".text$005FF0C0")
void G47_005FF0C0::F()
{
  G47P_005FF0C0 *p = b; G47P_005FF0C0 *q = e;
  for (; p != q; p++) {
    G47O_005FF0C0 *o = p->o;
    if (o) o->Rel();
  }
  if (b) G47Del_0090cf63(b);
}
#pragma code_seg()

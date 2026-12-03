struct G94H_006E0220 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void *Get(); };
bool __cdecl G94G_006E0220(void *h, unsigned id, unsigned *out);
#pragma code_seg(".text$006E0220")
bool __stdcall F006E0220(G94H_006E0220 *o, unsigned *pa, unsigned *pb, unsigned *pc)
{
  void *h = o->Get();
  unsigned b, c;
  if (!G94G_006E0220(h, 0x48d71ed5, (unsigned*)&o)) return false;
  if (pc) *pc = (unsigned)o;
  if (pa) {
    if (!G94G_006E0220(h, 0x48d71ed8, &b)) return false;
    b &= (1u << (unsigned)o) - 1;
    *pa = b;
  }
  if (pb) {
    if (!G94G_006E0220(h, 0x48d71ed7, &c)) return false;
    *pb = c;
  }
  return true;
}
#pragma code_seg()

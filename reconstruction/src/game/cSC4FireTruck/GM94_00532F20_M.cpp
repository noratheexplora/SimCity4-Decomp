struct G94U_00532F20 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G94S_00532F20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void ReadU16(unsigned short *); };
void __cdecl G94Q_00532F20(G94S_00532F20 *s, unsigned id, G94U_00532F20 **out, int z);
struct G94F_00532F20 {
  char pad[0x2d8]; G94U_00532F20 *p;
  bool ReadBase(G94S_00532F20 *s);
  bool Read(G94S_00532F20 *s);
};
#pragma code_seg(".text$00532F20")
bool G94F_00532F20::Read(G94S_00532F20 *s)
{
  unsigned short ver;
  s->ReadU16(&ver);
  if (ver != 2) return false;
  bool ok = ReadBase(s);
  if (ok) {
    G94U_00532F20 *n = 0;
    G94Q_00532F20(s, 0xa9b40f05, &n, 0);
    G94U_00532F20 *old = p;
    G94U_00532F20 *q = n;
    if (q != old) {
      if (q) q->AddRef();
      p = q;
      if (old) old->Release();
    }
  }
  return ok;
}
#pragma code_seg()

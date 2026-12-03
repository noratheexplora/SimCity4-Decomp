struct G199R_00466980 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G199V_00466980 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void Rem(void *t, unsigned id); };
extern G199V_00466980 *DAT_00b43ccc;
struct G199D_00466980 {
  void *vp; char pad4[0xc]; char f10; char pad11[0xb]; G199R_00466980 *f1c, *f20, *f24, *f28, *f2c;
  bool Shutdown();
};
#pragma code_seg(".text$00466980")
bool G199D_00466980::Shutdown()
{
  if (f10) {
    if (f1c) { f1c->Release(); f1c = 0; }
    if (f2c) { f2c->Release(); f2c = 0; }
    if (f24) { f24->Release(); f24 = 0; }
    if (f28) { f28->Release(); f28 = 0; }
    if (f20) { f20->Release(); f20 = 0; }
    G199V_00466980 *s = DAT_00b43ccc; void *t = (char*)this + 4;
    s->Rem(t, 0xc53d10aa);
    s->Rem(t, 0x26d31ec1);
    s->Rem(t, 0xa9ded179);
    f10 = 0;
  }
  return true;
}
#pragma code_seg()

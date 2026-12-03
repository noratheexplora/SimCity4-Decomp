struct G47E_00479BE0 { char p[0x34]; void Ctor_4788d0(void *src); };
struct G47_00479BE0 {
  int pad; G47E_00479BE0 *end; G47E_00479BE0 *cap;
  void Ins_479910(G47E_00479BE0 *pos, G47E_00479BE0 *v, G47E_00479BE0 **pv, int a, int b);
  void F(G47E_00479BE0 *x);
};
#pragma code_seg(".text$00479BE0")
void G47_00479BE0::F(G47E_00479BE0 *x)
{
  if (end != cap) { if (end) end->Ctor_4788d0(x); end++; return; }
  Ins_479910(end, x, &x, 1, 1);
}
#pragma code_seg()

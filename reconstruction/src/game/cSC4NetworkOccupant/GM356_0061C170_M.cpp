struct R61_0061C170 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct B4_61_0061C170 { unsigned vp; void D5e8c40(); };
struct B38_61_0061C170 { unsigned vp; int *vb; void D801810(); };
void __cdecl Free61(void *);
void __cdecl Del61(void *);
struct D61_0061C170 {
  unsigned v0; B4_61_0061C170 b4; unsigned v8; unsigned vc; char p10[0x10]; unsigned v20; char p24[0x14];
  B38_61_0061C170 b38; char p40[0x114 - 0x40]; void *p114; void *p118; char p11c[0x140 - 0x11c]; R61_0061C170 *r140;
  void F();
};
#pragma code_seg(".text$0061C170")
void D61_0061C170::F()
{
  v0 = 0xaa8080; b4.vp = 0xaa7ff8; v8 = 0xaa7fdc; vc = 0xaa7f78; v20 = 0xaa7f60; b38.vp = 0xaa7f5c;
  *(unsigned*)((char*)this + b38.vb[1] + 0x3c) = 0xaa7f10;
  *(int*)((char*)this + b38.vb[1] + 0x38) = b38.vb[1] - 0x140;
  if (r140) { r140->Release(); r140 = 0; }
  if (p118) Free61(p118);
  if (p114) Del61(p114);
  b38.D801810();
  b4.D5e8c40();
}
#pragma code_seg()

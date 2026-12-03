//@@block 0056DD20
// rewrite gm1496: compiler-generated member destruction, then base dtor
void __cdecl FUN_0090cf63_0056DD20(void *p);
struct IRel_0056DD20 { virtual void a0_0056DD20(); virtual void a1_0056DD20(); virtual void Release(); };
struct Ref56_0056DD20 { IRel_0056DD20 *p; ~Ref56_0056DD20() { if (p) p->Release(); } };
struct Vec56_0056DD20 { void *b; void *e; void *c; ~Vec56_0056DD20() { if (b) FUN_0090cf63_0056DD20(b); } };
struct Base56_0056DD20 { char pad[0x1e4]; void FUN_00513e60_0056DD20(); ~Base56_0056DD20() { FUN_00513e60_0056DD20(); } };
struct D56DD20_0056DD20 : Base56_0056DD20 {
  Ref56_0056DD20 r1e4; Vec56_0056DD20 v1e8; char p1[0x218 - 0x1f4];
  Ref56_0056DD20 r218; Vec56_0056DD20 v21c; char p2[0x24c - 0x228];
  Ref56_0056DD20 r24c; Vec56_0056DD20 v250; char p3[0x280 - 0x25c];
  Ref56_0056DD20 r280; Ref56_0056DD20 r284; char p4[0x2a4 - 0x288];
  Vec56_0056DD20 v2a4; char p5[0x318 - 0x2b0];
  Ref56_0056DD20 r318; Vec56_0056DD20 v31c; char p6[0xdb0 - 0x328];
  Ref56_0056DD20 rdb0, rdb4, rdb8, rdbc, rdc0, rdc4;
  ~D56DD20_0056DD20();
};

#pragma code_seg(".text$0056DD20")
D56DD20_0056DD20::~D56DD20_0056DD20()
{
}
#pragma code_seg()



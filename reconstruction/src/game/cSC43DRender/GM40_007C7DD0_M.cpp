struct G40P { char pad[0x20]; int x; };
struct G40R { void F(void *a, void *b); };
struct G40W { char pad0[0x65]; char c65; char p1[0x70-0x66]; char a70[8]; char a78[0x109-0x78]; char f109; char p2[0x114-0x10a]; G40R *r; char p3[4]; G40P *pp; char p4[0x160-0x120]; char f160; char p5[0x174-0x161]; char f174;
  void Next(); void M(); };
#pragma code_seg(".text$007C7DD0")
void G40W::M() { pp->x = 10; if (!f109) { f109 = 1; c65 = 0; r->F(a70, a78); f160 = 0; f174 = 0; Next(); } }
#pragma code_seg()

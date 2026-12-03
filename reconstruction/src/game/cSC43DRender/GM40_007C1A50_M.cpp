struct G40Ob { void A(int); };
struct G40Ob2 { int B(); };
struct G40Z { char pad[0x88]; G40Ob2 *o; char p1[0x50-0x0c+0x0c-0x0c]; };
struct G40Y { char pad[0x88]; G40Ob2 *o; char p1[0x94-0x8c]; int r; char p2[0xdc-0x98]; int st; char p3[0x11c-0xe0]; G40Ob *t; void M(); };
#pragma code_seg(".text$007C1A50")
void G40Y::M() { if (st != 2) { t->A((int)o); st = 2; r = o->B(); } }
#pragma code_seg()

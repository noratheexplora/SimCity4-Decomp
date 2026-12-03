//@@block 005121A0
void __cdecl FUN_0090cf63(void *);
struct gm1306_H1_5121A0 { int a; void *p; void Clr_510DE0(); };
struct gm1306_H2_5121A0 { int a; void *p; void Clr_584660(); };
struct gm1306_G_5121A0 { void F(); };
#pragma code_seg(".text$005121A0")
void gm1306_G_5121A0::F() {
  gm1306_H1_5121A0 *h1 = (gm1306_H1_5121A0 *)((char*)this + 0x198);
  h1->Clr_510DE0();
  if (h1->p) FUN_0090cf63(h1->p);
  gm1306_H2_5121A0 *h2 = (gm1306_H2_5121A0 *)((char*)this + 0x17c);
  h2->Clr_584660();
  if (h2->p) FUN_0090cf63(h2->p);
  if (*(void**)((char*)this + 0xe0)) FUN_0090cf63(*(void**)((char*)this + 0xe0));
  if (*(void**)((char*)this + 0x98)) FUN_0090cf63(*(void**)((char*)this + 0x98));
  if (*(void**)((char*)this + 0x7c)) FUN_0090cf63(*(void**)((char*)this + 0x7c));
  if (*(void**)((char*)this + 0x68)) FUN_0090cf63(*(void**)((char*)this + 0x68));
  if (*(void**)((char*)this + 0x54)) FUN_0090cf63(*(void**)((char*)this + 0x54));
  if (*(void**)((char*)this + 0x40)) FUN_0090cf63(*(void**)((char*)this + 0x40));
  if (*(void**)((char*)this + 0x2c)) FUN_0090cf63(*(void**)((char*)this + 0x2c));
}
#pragma code_seg()





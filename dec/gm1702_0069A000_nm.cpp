// NM 0069A000: 514 vs 513 B; ctor with inlined std::map/list sentinel init; zero register (ebx vs eax) and first-three vtable stores (volatile used) differ
void *__cdecl FUN_0090cf54(unsigned); // 0x90cf54
struct MN69A000 { char color; MN69A000 *parent; MN69A000 *left; MN69A000 *right; };
struct LN69A000 { LN69A000 *next; LN69A000 *prev; };
struct Lst69A000 { LN69A000 *n; LN69A000 *F413dd0(int); }; // 0x413dd0
struct O9C69A000 { int a0, a4, a8, ac, a10; void F829bc0(int); }; // 0x829bc0
struct C69A000 {
  char raw[0xe4];
  C69A000 *F();
};
#define AT(T, o) (*(T *)((char *)this + (o)))
#define MAPINIT(o) { AT(MN69A000 *, o) = 0; MN69A000 *h = (MN69A000 *)FUN_0090cf54(0x18); AT(MN69A000 *, o) = h; AT(int, (o) + 4) = 0; h->color = 0; AT(MN69A000 *, o)->parent = 0; AT(MN69A000 *, o)->left = AT(MN69A000 *, o); AT(MN69A000 *, o)->right = AT(MN69A000 *, o); }
#define LISTINIT(o) { AT(LN69A000 *, o) = 0; LN69A000 *n = (LN69A000 *)FUN_0090cf54(0x1c); n->next = n; n->prev = n; AT(LN69A000 *, o) = n; }
#pragma code_seg(".text$0069A000")
C69A000 *C69A000::F()
{
  AT(volatile unsigned, 4) = 0xa8298c;
  AT(volatile unsigned, 8) = 0xa81174;
  AT(volatile unsigned, 0xc) = 0xa80784;
  AT(unsigned, 0) = 0xab0af8;
  AT(unsigned, 4) = 0xab0ae8;
  AT(unsigned, 8) = 0xab0ad8;
  AT(unsigned, 0xc) = 0xab0ac0;
  AT(char, 0x10) = 0;
  AT(char, 0x11) = 0;
  for (int o = 0x14; o <= 0x48; o += 4) AT(int, o) = 0;
  Lst69A000 *l = &AT(Lst69A000, 0x4c);
  l->n = 0;
  LN69A000 *nd = l->F413dd0(1);
  nd->next = nd;
  nd->prev = nd;
  l->n = nd;
  MAPINIT(0x50)
  MAPINIT(0x5c)
  AT(int, 0x68) = 0;
  AT(int, 0x6c) = 0;
  AT(int, 0x70) = 0;
  AT(int, 0x78) = 0;
  LISTINIT(0x7c)
  LISTINIT(0x80)
  MAPINIT(0x84)
  MAPINIT(0x90)
  O9C69A000 *o9c = &AT(O9C69A000, 0x9c);
  o9c->a4 = 0;
  o9c->a8 = 0;
  o9c->ac = 0;
  o9c->a10 = 0;
  o9c->F829bc0(0x64);
  MAPINIT(0xb0)
  AT(int, 0xbc) = 0;
  AT(int, 0xd0) = 0;
  AT(int, 0xd4) = 0;
  AT(int, 0xd8) = 0;
  AT(char, 0xdc) = 0;
  AT(char, 0xdd) = 0;
  AT(char, 0xde) = 0;
  AT(char, 0xdf) = 0;
  AT(char, 0xe0) = 0;
  AT(char, 0xe1) = 0;
  AT(int, 0x74) = 0;
  return this;
}
#pragma code_seg()

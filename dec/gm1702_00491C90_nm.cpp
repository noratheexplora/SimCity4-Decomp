// NM 00491C90: 56 vs 54 B; this not kept in esi (this+0xe4 CSE'd), loop reg alloc differs
struct Sub { void F7b3bd0(); };       // 0x7b3bd0
struct Obj { void F8090e0(); };       // 0x8090e0
struct C491C90 {
  void *vt0; void *vt4; char pad[0xc8]; Obj *arr[5]; Sub s; // s at 0xe4
  void F();
};
#pragma code_seg(".text$00491C90")
void C491C90::F()
{
  *(unsigned *)this = 0xa8edf8;
  vt4 = (void *)0xa8ede0;
  s.F7b3bd0();
  Obj **p = arr + 5;
  for (int i = 5; i != 0; i--) {
    Obj *o = p[-1];
    p--;
    if (o) o->F8090e0();
  }
}
#pragma code_seg()

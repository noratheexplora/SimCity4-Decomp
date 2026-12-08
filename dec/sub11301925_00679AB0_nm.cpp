// NM 00679AB0: 288 B same size; one store (vptr 0xa80810 at +0x54) scheduled after the load/test of +0x58 instead of before; trailing int3 bytes in diff are padding
void __cdecl FUN_0090cf63(void *); // 0x90cf63
struct Vb679AB0 { void F8eba60(); }; // 0x8eba60
struct Mp679AB0 { int *hdr; int cnt; void F676ea0(int); }; // 0x676ea0
struct Sb679AB0 { void F679330(); }; // 0x679330
struct Al679AB0 { void *vt; void *buf; __forceinline void Free() { if (buf) FUN_0090cf63(buf); } __forceinline void dtor() { vt = (void*)0xa80810; Free(); } };
struct C679AB0 {
  unsigned vt0; int *vb;
  void F();
};
#pragma code_seg(".text$00679AB0")
void C679AB0::F()
{
  char *t = (char *)this;
  *(unsigned *)t = 0xaaeb0c;
  *(unsigned *)(t + vb[1] + 4) = 0xaaeb00;
  *(unsigned *)(t + vb[2] + 4) = 0xaaeacc;
  *(int *)(t + vb[1]) = vb[1] - 0x8c;
  *(int *)(t + vb[2]) = vb[2] - 0x94;
  ((Sb679AB0 *)(t + 0x98))->F679330();
  if (*(void **)(t + 0x80)) FUN_0090cf63(*(void **)(t + 0x80));
  Vb679AB0 *o = (Vb679AB0 *)(t + 0x6c);
  o->F8eba60();
  if (((void **)o)[1]) FUN_0090cf63(((void **)o)[1]);
  ((Al679AB0 *)(t + 0x54))->dtor();
  if (*(void **)(t + 0x48)) FUN_0090cf63(*(void **)(t + 0x48));
  Mp679AB0 *m = (Mp679AB0 *)(t + 0x3c);
  if (*(int *)(t + 0x40)) {
    m->F676ea0(m->hdr[1]);
    m->hdr[2] = (int)m->hdr;
    m->hdr[1] = 0;
    m->hdr[3] = (int)m->hdr;
    m->cnt = 0;
  }
  if (m->hdr) FUN_0090cf63(m->hdr);
  if (*(void **)(t + 0x30)) FUN_0090cf63(*(void **)(t + 0x30));
  if (*(void **)(t + 0x24)) FUN_0090cf63(*(void **)(t + 0x24));
  Vb679AB0 *o2 = (Vb679AB0 *)(t + 0x10);
  o2->F8eba60();
  if (((void **)o2)[1]) FUN_0090cf63(((void **)o2)[1]);
}
#pragma code_seg()

// submitted: wave3-c; model claude-opus-5-5

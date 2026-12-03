struct G19N { unsigned a, b; };
struct G19Sub2 { unsigned pad[3]; void Ins(unsigned a, unsigned b, bool* f); };
struct G19U { char c0, c1; char pad[10]; G19Sub2 s; void Set(G19N* p, bool f); };
#pragma code_seg(".text$00821FC0")
void G19U::Set(G19N* p, bool f) {
  if (f) c1 = 0;
  G19N* n = p ? (G19N*)((char*)p + 4) : 0;
  if (n != (G19N*)((char*)this + 0xc)) ((G19Sub2*)((char*)this + 0xc))->Ins(n->a, n->b, &f);
}
#pragma code_seg()

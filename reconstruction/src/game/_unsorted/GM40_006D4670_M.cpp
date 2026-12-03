struct G40D { int x; void F(void *p); };
struct G40E { char pad[0x20]; int f; void M(G40D *a); };
#pragma code_seg(".text$006D4670")
void G40E::M(G40D *a) { a->F(&f); }
#pragma code_seg()

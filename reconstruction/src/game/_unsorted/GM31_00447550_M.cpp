struct G31E { int a; void *p; int c[3]; void Clr(); };
struct G31V { G31E *b; G31E *e; G31E *cap; };
void __cdecl free(void *);
#pragma code_seg(".text$00447550")
void __cdecl F447550(G31V *b, G31V *e) {
  for (; b != e; b++) {
    G31E *en = b->e;
    for (G31E *i = b->b; i != en; i++) {
      i->Clr();
      if (i->p) free(i->p);
    }
    if (b->b) free(b->b);
  }
}
#pragma code_seg()

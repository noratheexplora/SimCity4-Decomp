struct G31E { int a; void *p; int c[3]; void Clr(); };
void __cdecl free(void *);
#pragma code_seg(".text$00446CE0")
void __cdecl F446CE0(G31E *b, G31E *e) {
  for (; b != e; b++) {
    b->Clr();
    if (b->p) free(b->p);
  }
}
#pragma code_seg()

struct G39V { char pad[0x10]; int *cur; int pad2; int *end; void M006266e0(int *); void F(int *p); };
#pragma code_seg(".text$00714630")
void G39V::F(int *p) { if (cur != (int*)((char*)end - 4)) { if (cur) *cur = *p; cur++; } else M006266e0(p); }
#pragma code_seg()

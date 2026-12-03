void __cdecl FUN_005f3d70(int *, int *, char *);
void __cdecl FUN_0090cf63(void *);
struct G30O { char pad[0x14]; int *b; int *e; void H(); void F(); };
#pragma code_seg(".text$005F3EB0")
void G30O::F() { H(); char c; FUN_005f3d70(b, e, &c); if (b) FUN_0090cf63(b); }
#pragma code_seg()

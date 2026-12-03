void __cdecl F90CF63(void *);
void __cdecl F459170(void *, void *, char *);
void __cdecl F7CF620(void *, void *, char *);
void __cdecl F749F50(void *, void *, char *);
struct X32 { int a, b, c; void *first, *last; void F459220(); };
struct Y32 { int a; void *first, *last; void F7D01C0(); };
struct Z32 { int a, b, c; void *p3; int d, e; void *first, *last; void F74DBB0(); };
#pragma code_seg(".text$007D01C0")
void Y32::F7D01C0() { char t; F7CF620(first, last, &t); if (first) F90CF63(first); }
#pragma code_seg()

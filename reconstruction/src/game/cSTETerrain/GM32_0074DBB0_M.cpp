void __cdecl F90CF63(void *);
void __cdecl F459170(void *, void *, char *);
void __cdecl F7CF620(void *, void *, char *);
void __cdecl F749F50(void *, void *, char *);
struct X32 { int a, b, c; void *first, *last; void F459220(); };
struct Y32 { int a; void *first, *last; void F7D01C0(); };
struct Z32 { int a, b, c; void *p3; int d, e; void *first, *last; void F74DBB0(); };
#pragma code_seg(".text$0074DBB0")
void Z32::F74DBB0() { char t; F749F50(first, last, &t); if (first) F90CF63(first); if (p3) F90CF63(p3); }
#pragma code_seg()

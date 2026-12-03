//@@block 0047EA10
extern char vt_a80810_47ea10[];
void __cdecl Free_47ea10(void *p);
struct T_47ea10 {
    void * volatile vt; void * volatile p;
    ~T_47ea10() { vt = vt_a80810_47ea10; void *q = p; if (q) Free_47ea10(q); }
};
struct E_47ea10 { int a; int b; T_47ea10 t; };
inline void Dealloc_47ea10(void *p) { if (p) Free_47ea10(p); }
#pragma code_seg(".text$0047EA10")
void __stdcall Delete_47ea10(E_47ea10 *e)
{
    e->~E_47ea10();
    Dealloc_47ea10(e);
}
#pragma code_seg()

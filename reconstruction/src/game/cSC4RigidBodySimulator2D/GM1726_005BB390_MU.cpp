void __cdecl RZSTLFree_005BB390(void*);
struct V_005BB390 { void* s; void* f; void* e; ~V_005BB390() { if (s) RZSTLFree_005BB390(s); } };
struct Val_005BB390 { int k; V_005BB390 a, b, c; };
struct Node_005BB390 { Node_005BB390* next; Val_005BB390 v; };
inline void Dealloc_005BB390(Node_005BB390* q, unsigned n) { if (q) RZSTLFree_005BB390(q); }
template<class T> inline void Destroy(T* q) { q->~T(); }
#pragma code_seg(".text$005BB390")
void __stdcall G43H_Free_005BB390(Node_005BB390 *p)
{
Destroy(&p->v); Dealloc_005BB390(p, 1);
}
#pragma code_seg()

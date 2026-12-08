//@@block 00806480
void __cdecl FUN_0090cf63(void *);
struct SS842 { char *b, *e, *c; void Assign_00408a70(char *, char *, void *);
    __forceinline void AssignFrom(const SS842 *src) { char t; if (src != this) Assign_00408a70(src->b, src->e, &t); } };
struct VB842 { void *vp; };
struct RS842 : VB842, SS842 {
    int x;
    __forceinline RS842 &operator=(const RS842 &o) {
        AssignFrom(&o);
        return *this;
    }
    __forceinline ~RS842() { vp = (void*)0xa80810; if (b) FUN_0090cf63(b); }
};
struct E842 {
    short a, b2;
    RS842 s1, s2;
    E842(const E842 &);
    __forceinline E842 &operator=(const E842 &o) { b2 = o.b2; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
};
void __cdecl FUN_008058d0(E842 *first, int hole, int len, E842 v, int comp);
__forceinline void __pop_heap842(E842 *first, E842 *last, E842 *result, E842 v, int comp, int *)
{
    *result = *first;
    FUN_008058d0(first, 0, (int)(last - first), v, comp);
}
__forceinline void __pop_heap_aux842(E842 *first, E842 *last, int comp)
{
    __pop_heap842(first, last - 1, last - 1, E842(*(last - 1)), comp, (int *)0);
}
__forceinline void pop_heap842(E842 *first, E842 *last, int comp)
{
    __pop_heap_aux842(first, last, comp);
}
#pragma code_seg(".text$00806480")
void FUN_00806480(E842 *first, E842 *last, int comp)
{
    while (last - first > 1)
        pop_heap842(first, last--, comp);
}
#pragma code_seg()
// submitted: exp-d; model claude-opus-5-5
// improves: 00806480

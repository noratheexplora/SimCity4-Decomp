void __cdecl Del_0090cf63(void *p);
struct Vec_640 {
    int *b, *e, *c;
    __forceinline Vec_640() : b(0), e(0), c(0) {}
    __forceinline ~Vec_640() { if (b) Del_0090cf63(b); }
};
struct Val_640 { Vec_640 a, b; };
struct Str_640 {
    void *vt; char *b, *e, *c; int z;
    __forceinline ~Str_640() { vt = (void *)0xa80810; if (b) Del_0090cf63(b); }
};
struct Pair_640 {
    Str_640 first; Val_640 second;
    Pair_640(const Str_640 &k, const Val_640 &v);
};
struct Node_640 { Node_640* next; Pair_640 val; };
struct It_640 { Node_640* cur; void* ht; };
struct Map_640 {
    Node_640 *find_0063c0f0(const Str_640 &k);
    Pair_640 &ins_0063fb80(const Pair_640 &p);
    Val_640 *Get(const Str_640 &k);
};
#pragma code_seg(".text$00640E10")
Val_640 *Map_640::Get(const Str_640 &k)
{
    Node_640 *n = find_0063c0f0(k);
    return &(n == 0 ? ins_0063fb80(Pair_640(k, Val_640())) : n->val).second;
}
#pragma code_seg()
// submitted: wave7-a; model claude-opus-5-5
// improves: 00640E10

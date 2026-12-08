//@@block 00589E80
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
void *__cdecl RZAlloc_58(unsigned int);
inline void *__fastcall operator new(unsigned int, void *p) { return p; }
struct Tag_58 { Tag_58() {} };
struct Str_58 {
    char *b; char *e; char *c;
    void FUN_00408420(const char *, const char *, const Tag_58 &);
    __forceinline Str_58(const Str_58 &s)
    {
        b = 0; e = 0; c = 0;
        Tag_58 t;
        FUN_00408420(s.b, s.e, t);
    }
    __forceinline unsigned int size() const { return e - b; }
};
__forceinline bool operator==(const Str_58 &x, const Str_58 &y)
{
    return x.size() == y.size() && memcmp(x.b, y.b, x.size()) == 0;
}
struct Pair_58 {
    Str_58 first; int second;
    __forceinline Pair_58(const Pair_58 &o) : first(o.first), second(o.second) {}
};
struct Node_58 { Node_58 *next; Pair_58 val; };
struct HT_58;
struct Iter_58 { Node_58 *n; HT_58 *ht; __forceinline Iter_58(Node_58 *a, HT_58 *b) : n(a), ht(b) {} };
struct HT_58 {
    int hf;
    Node_58 **bb; Node_58 **be; Node_58 **bc;
    unsigned int num;
    unsigned int FUN_0051c9b0(const Pair_58 &);
    __forceinline Node_58 *NewNode(const Pair_58 &obj)
    {
        Node_58 *n = (Node_58 *)RZAlloc_58(0x14);
        n->next = 0;
        new (&n->val) Pair_58(obj);
        return n;
    }
    Iter_58 InsertEqualNoResize(const Pair_58 &obj);
};
#pragma code_seg(".text$00589E80")
Iter_58 HT_58::InsertEqualNoResize(const Pair_58 &obj)
{
    const unsigned int k = FUN_0051c9b0(obj);
    Node_58 *first = bb[k];
    for (Node_58 *cur = first; cur; cur = cur->next)
    {
        if (cur->val.first == obj.first)
        {
            Node_58 *tmp = NewNode(obj);
            tmp->next = cur->next;
            cur->next = tmp;
            ++num;
            return Iter_58(tmp, this);
        }
    }
    Node_58 *tmp = NewNode(obj);
    tmp->next = first;
    bb[k] = tmp;
    ++num;
    return Iter_58(tmp, this);
}
#pragma code_seg()

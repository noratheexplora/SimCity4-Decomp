//@@block 0050DA70
// rewrite gm1496: STLport hashtable<unsigned long,...>::_M_copy_from
char *__cdecl FUN_009eeb70_0050DA70(char *dst, const char *src, int n);
void *__cdecl FUN_0090cf54_0050DA70(unsigned n);
struct Node50D_0050DA70 { Node50D_0050DA70 *next; unsigned long val; };
inline Node50D_0050DA70 **CopyTrivial50D_0050DA70(Node50D_0050DA70 *const *first, Node50D_0050DA70 *const *last, Node50D_0050DA70 **result)
{
  if (last == first)
    return result;
  int n = (const char *)last - (const char *)first;
  return (Node50D_0050DA70 **)(FUN_009eeb70_0050DA70((char *)result, (const char *)first, n) + n);
}
struct Vec50D_0050DA70 {
  Node50D_0050DA70 **b, **e, **c;
  void FUN_0045d4f0(unsigned n);
  void FUN_004fba20(Node50D_0050DA70 **pos, unsigned n, Node50D_0050DA70 *const &x);
  unsigned size() const { return e - b; }
  void clear() { e = CopyTrivial50D_0050DA70(e, e, b); }
};
struct HT50D_0050DA70 {
  int hash;
  Vec50D_0050DA70 buckets;      // +4
  unsigned num;        // +0x10
  Node50D_0050DA70 *NewNode_0050DA70(const unsigned long &v)
  {
    Node50D_0050DA70 *n = (Node50D_0050DA70 *)FUN_0090cf54_0050DA70(sizeof(Node50D_0050DA70));
    n->next = 0;
    unsigned long *p = &n->val;
    if (p) *p = v;
    return n;
  }
  void FUN_0050da70(const HT50D_0050DA70 &ht);
};

#pragma code_seg(".text$0050DA70")
void HT50D_0050DA70::FUN_0050da70(const HT50D_0050DA70 &ht)
{
  buckets.clear();
  buckets.FUN_0045d4f0(ht.buckets.size());
  buckets.FUN_004fba20(buckets.e, ht.buckets.size(), (Node50D_0050DA70 *)0);
  for (unsigned i = 0; i < ht.buckets.size(); ++i) {
    const Node50D_0050DA70 *cur = ht.buckets.b[i];
    if (cur) {
      Node50D_0050DA70 *copy = NewNode_0050DA70(cur->val);
      buckets.b[i] = copy;
      for (Node50D_0050DA70 *next = cur->next; next; cur = next, next = cur->next) {
        copy->next = NewNode_0050DA70(next->val);
        copy = copy->next;
      }
    }
  }
  num = ht.num;
}
#pragma code_seg()



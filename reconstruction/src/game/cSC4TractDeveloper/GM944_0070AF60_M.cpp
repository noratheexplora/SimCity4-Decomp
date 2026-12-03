//@@block 0070AF60
void RZFree887(void*);
struct RBN { int color; RBN* parent; RBN* left; RBN* right; };
__forceinline RBN* RBNext887(RBN* n)
{
  if (n->right != 0) {
    n = n->right;
    while (n->left != 0) n = n->left;
  } else {
    RBN* y = n->parent;
    while (n == y->right) { n = y; y = y->parent; }
    if (n->right != y) n = y;
  }
  return n;
}
struct S12 { char* b; char* e; char* c; S12& operator=(const S12&); };
struct SVec12 {
  S12* b; S12* e; S12* c;
  __forceinline S12* copy(S12* f, S12* l, S12* d) { for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; } return d; }
  __forceinline void destroy(S12* f, S12* l) { for (; f != l; ++f) if (f->b) RZFree887(f->b); }
  __forceinline void erase(S12* f, S12* l) { S12* i = copy(l, e, f); destroy(i, e); e = i; }
  __forceinline void clear() { erase(b, e); }
};
struct LNode { LNode* next; LNode* prev; int data; };
struct INode : RBN { int key; char pad[0x48 - 0x14]; LNode* l1; SVec12 v1; char pad2[0x88 - 0x58]; LNode* l2; SVec12 v2; };
struct IMap { RBN* hdr; };
struct ONode : RBN { int key; IMap m; };
struct Mgr887 {
  char pad[0x17c];
  RBN* hdr;
  void Fn(int*);
  void ClearAll();
};
#pragma code_seg(".text$0070AF60")
void Mgr887::ClearAll()
{
  for (ONode* o = (ONode*)hdr->left; o != (ONode*)hdr; o = (ONode*)RBNext887(o)) {
    for (INode* n = (INode*)o->m.hdr->left; n != (INode*)o->m.hdr; n = (INode*)RBNext887(n)) {
      LNode* l;
      for (l = n->l1->next; l != n->l1; l = l->next) Fn(&l->data);
      n->v1.clear();
      for (l = n->l2->next; l != n->l2; l = l->next) Fn(&l->data);
      n->v2.clear();
    }
  }
}
#pragma code_seg()








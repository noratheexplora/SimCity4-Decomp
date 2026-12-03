//@@block 0075E670
struct G192O_0075E670 {
  virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3();
  virtual void V4(int a);
};
struct G192N_0075E670 { int color; G192N_0075E670 *parent, *left, *right; int key, pad; G192O_0075E670 *val; };
void __cdecl G192Fr_0090CF63(void *p);
struct G192Tr_0075E670 {
  G192N_0075E670 *head; int cnt;
  void Erase_0075E1F0(G192N_0075E670 *n);
};
struct G192T_0075E670 {
  char pad[0x118]; G192Tr_0075E670 t;
  void RemoveSteam();
};
#pragma code_seg(".text$0075E670")
void G192T_0075E670::RemoveSteam()
{
  G192Tr_0075E670 *p = &t;
  G192N_0075E670 *h = p->head;
  G192N_0075E670 *n = h->left;
  while (n != h) {
    G192O_0075E670 **pv = &n->val;
    (*pv)->V4(1);
    (*pv)->Rel();
    *pv = 0;
    G192N_0075E670 *r;
    if (n->right != 0) {
      n = n->right;
      while (n->left != 0) n = n->left;
    } else {
      r = n->parent;
      if (n == r->right) {
        do {
          n = r;
          r = n->parent;
        } while (n == r->right);
      }
      if (n->right != r) n = r;
    }
  }
  if (p->cnt != 0) {
    G192N_0075E670 *x = p->head->parent;
    while (x != 0) {
      p->Erase_0075E1F0(x->right);
      G192N_0075E670 *y = x->left;
      G192Fr_0090CF63(x);
      x = y;
    }
    p->head->left = p->head;
    p->head->parent = 0;
    p->head->right = p->head;
    p->cnt = 0;
  }
}
#pragma code_seg()





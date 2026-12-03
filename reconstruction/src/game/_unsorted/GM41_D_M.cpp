struct G41Obj { int ref; int key; };
struct G41Node { G41Node *next; G41Node *prev; G41Obj *val; };
struct G41L { char pad[0x48]; G41Node *head; bool Find(int key, G41Obj **out, int *cnt); };
#pragma code_seg(".text$004F8590")
bool G41L::Find(int key, G41Obj **out, int *cnt) {
  if (!out) return false;
  *out = 0; *cnt = 0;
  G41Node *h = head;
  for (G41Node *n = h->next; n != h; n = n->next) {
    if (n->val->key == key) { ++*cnt; *out = n->val; }
  }
  if (*out) ++(*out)->ref;
  return *cnt > 0;
}
#pragma code_seg()

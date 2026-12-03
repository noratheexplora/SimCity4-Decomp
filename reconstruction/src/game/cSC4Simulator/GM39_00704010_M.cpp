struct G39N { int c; G39N *root; G39N *left; G39N *right; };
struct G39T { G39N *head; int size; int pad; void M00703850(G39N *); };
struct G39P { char pad[0x114]; G39T t[11]; int pad3[6]; G39N *out[11]; bool F(); };
#pragma code_seg(".text$00704010")
bool G39P::F() {
  for (int i = 0; i < 11; i++) {
    G39T *s = &t[i];
    if (s->size != 0) {
      s->M00703850(s->head->root);
      s->head->left = s->head;
      s->head->root = 0;
      s->head->right = s->head;
      s->size = 0;
    }
    out[i] = s->head;
  }
  return true;
}
#pragma code_seg()

struct G126N_00426AA0 { G126N_00426AA0 *color; G126N_00426AA0 *parent; G126N_00426AA0 *left; G126N_00426AA0 *right; unsigned key; };
struct G126S_00426AA0 {
  G126N_00426AA0 *head;
  G126N_00426AA0 *lb(const unsigned *k) {
    G126N_00426AA0 *y = head;
    G126N_00426AA0 *x = head->parent;
    while (x) {
      if (!(x->key < *k)) { y = x; x = x->left; }
      else x = x->right;
    }
    return y;
  }
  G126N_00426AA0 *find(const unsigned *k);
};
#pragma code_seg(".text$00426AA0")
G126N_00426AA0 *G126S_00426AA0::find(const unsigned *k)
{
    G126N_00426AA0 *it = lb(k);
    return (it == head || *k < it->key) ? head : it;
}
#pragma code_seg()

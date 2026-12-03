struct G128N_004B5C40 { G128N_004B5C40 *color; G128N_004B5C40 *parent; G128N_004B5C40 *left; G128N_004B5C40 *right; int key; };
struct G128S_004B5C40 {
  G128N_004B5C40 *head;
  G128N_004B5C40 *find(const int *k);
};
#pragma code_seg(".text$004B5C40")
G128N_004B5C40 *G128S_004B5C40::find(const int *k)
{
    G128N_004B5C40 *y = head;
    G128N_004B5C40 *x = head->parent;
    while (x) {
      if (!(x->key < *k)) { y = x; x = x->left; }
      else x = x->right;
    }
    return (y == head || *k < y->key) ? head : y;
}
#pragma code_seg()

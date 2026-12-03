struct G99G_Node_00469DE0 { G99G_Node_00469DE0 *next; int pad[10]; int val; int key; };
struct G99G_List_00469DE0 { G99G_Node_00469DE0 *head; };
struct G99H_00469DE0 { char pad[0x20]; G99G_Node_00469DE0 *head; int Get(int k); };
#pragma code_seg(".text$00469DE0")
int G99H_00469DE0::Get(int k) {
  G99G_Node_00469DE0 *h = head;
  int r = 0;
  for (G99G_Node_00469DE0 *n = h->next; n != h; n = n->next) {
    if (n->key == k) { r = n->val; break; }
  }
  return r;
}
#pragma code_seg()

struct G170V_C_00660010 { int a, b, c; float v; };
struct G170V_Node_00660010 { G170V_Node_00660010 *next, *prev; int a, b, c; float v; };
struct G170V_List_00660010 { G170V_Node_00660010 *head; void Push65e870(const G170V_C_00660010 *c); };
struct G170V_S_00660010 {
  char pad[0x44]; G170V_List_00660010 list;
  bool Chk65eca0(int v, int n);
  void F00660010(int a, int b, int c, float v);
};
#pragma code_seg(".text$00660010")
void G170V_S_00660010::F00660010(int a, int b, int c, float v)
{
  if (a == b || b == c || c == a) return;
  if (!Chk65eca0(a, 0x20) || !Chk65eca0(b, 0x20) || !Chk65eca0(c, 0x20)) return;
  G170V_Node_00660010 *h = list.head;
  for (G170V_Node_00660010 *n = h->next; n != h; n = n->next) {
    if (n->b == b && ((n->a == a && n->c == c) || (n->a == c && n->c == a))) {
      if (v < n->v) n->v = v;
      return;
    }
  }
  G170V_C_00660010 t;
  t.a = a; t.b = b; t.c = c; t.v = v;
  list.Push65e870(&t);
}
#pragma code_seg()

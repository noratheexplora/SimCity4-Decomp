struct G187Out_00551690 { unsigned a, b; };
struct G187LN_00551690 { G187LN_00551690* next; G187LN_00551690* prev; G187Out_00551690 val; };
struct G187It_00551690 { G187LN_00551690* n; G187It_00551690(G187LN_00551690* x) : n(x) {} G187It_00551690(const G187It_00551690& o) : n(o.n) {}
  G187LN_00551690& operator*() const { return *n; }
  G187It_00551690& operator--() { n = n->prev; return *this; } };
struct G187L_00551690 { G187LN_00551690* head;
  bool empty() const { return head->next == head; }
  G187It_00551690 end() { return G187It_00551690(head); }
  G187LN_00551690& back() { G187It_00551690 i = end(); --i; return *i; } };
struct G187H_00551690 {
    G187L_00551690 l;
    bool Fn(G187Out_00551690* o);
};
#pragma code_seg(".text$00551690")
bool G187H_00551690::Fn(G187Out_00551690* o)
{
    if (l.empty()) return false;
    G187LN_00551690& n = l.back();
    *o = n.val;
    return true;
}
#pragma code_seg()

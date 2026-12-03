struct G255Rel_0055FAF0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G255Loc_0055FAF0 { G255Rel_0055FAF0 *p; char rest[4]; ~G255Loc_0055FAF0() { if (p) p->Release(); } };
void __cdecl G255F_0090CF63(void *p);
struct G255Dq_0055FAF0 {
  G255Loc_0055FAF0 *cur, *first, *last; G255Loc_0055FAF0 **node;
  void PopFront();
};
#pragma code_seg(".text$0055FAF0")
void G255Dq_0055FAF0::PopFront()
{
  if (cur != last - 1) {
    cur->~G255Loc_0055FAF0();
    ++cur;
  } else {
    cur->~G255Loc_0055FAF0();
    if (first) G255F_0090CF63(first);
    ++node;
    first = *node;
    last = first + 16;
    cur = first;
  }
}
#pragma code_seg()

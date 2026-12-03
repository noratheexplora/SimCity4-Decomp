struct G255Rel_0080FD50 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G255Loc_0080FD50 { char pre[4]; G255Rel_0080FD50 *p; ~G255Loc_0080FD50() { if (p) p->Release(); } };
void __cdecl G255F_0090CF63(void *p);
struct G255Dq_0080FD50 {
  G255Loc_0080FD50 *cur, *first, *last; G255Loc_0080FD50 **node;
  void PopFront();
};
#pragma code_seg(".text$0080FD50")
void G255Dq_0080FD50::PopFront()
{
  if (cur != last - 1) {
    { G255Rel_0080FD50 *r = cur->p; if (r) r->Release(); }
    ++cur;
  } else {
    { G255Rel_0080FD50 *r = cur->p; if (r) r->Release(); }
    if (first) G255F_0090CF63(first);
    ++node;
    first = *node;
    last = first + 16;
    cur = first;
  }
}
#pragma code_seg()


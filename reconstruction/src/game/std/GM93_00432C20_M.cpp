struct G93Rel_00432C20 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G93Loc_00432C20 { G93Rel_00432C20 *p; char rest[0x24]; ~G93Loc_00432C20() { if (p) p->Release(); } };
void __cdecl F90CF63_93(void *p);
struct G93Dq_00432C20 {
  G93Loc_00432C20 *cur, *first, *last; G93Loc_00432C20 **node;
  void PopFront();
};
#pragma code_seg(".text$00432C20")
void G93Dq_00432C20::PopFront()
{
  if (cur != last - 1) {
    cur->~G93Loc_00432C20();
    ++cur;
  } else {
    cur->~G93Loc_00432C20();
    if (first) F90CF63_93(first);
    ++node;
    first = *node;
    last = first + 3;
    cur = first;
  }
}
#pragma code_seg()

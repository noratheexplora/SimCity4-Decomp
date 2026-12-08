// NM 0062EB80: 234 B same size; register allocation only (this in ebx/ebp vs edi/ebp, arg k reload)
struct R62EB80 { int p0, p4; unsigned m8; int pc, p10, p14; unsigned arr[16]; };
struct E62EB80 { unsigned lo, hi, x; };
struct T62EB80 { unsigned a, b; };
extern unsigned g_aa88b8[]; // 0xaa88b8
struct C62EB80 {
  char pad[0x54]; E62EB80 *ents; char p58[8]; T62EB80 *tab; char p64[0x18]; unsigned flags;
  R62EB80 *F633220(unsigned key); // 0x633220
  bool F(int i, int k);
};
#pragma code_seg(".text$0062EB80")
bool C62EB80::F(int i, int k)
{
  E62EB80 *e = &ents[i];
  unsigned j = e->lo;
  unsigned h0 = e->hi;
  for (; j <= h0; j++, h0 = e->hi) {
    R62EB80 *r = F633220((tab[j].b << 16) + tab[j].a);
    if (!r) continue;
    if (~g_aa88b8[k] & r->m8 & 0x1fff) return false;
    unsigned lo = e->lo, hi = e->hi;
    unsigned c;
    if (flags & 2) {
      if (hi == lo) c = 0x2000200;
      else if (j == lo) c = 0x2040200;
      else c = ((j == hi ? 0xffffffffu : 0) & 0xfffc0000) + 0x2040204;
    } else {
      if (hi == lo) c = 0x20002;
      else if (j == lo) c = 0x4020002;
      else c = ((j == hi ? 0xffffffffu : 0) & 0xfc000000) + 0x4020402;
    }
    if (~c & r->arr[k - 0]) return false;
  }
  return true;
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
// fixes-bug: best draft increments the index before the first/last comparisons (original compares esi then incs at loop end), never returns true on loop exit, and calls 0x633220 as a free function instead of thiscall
// improves: 0062EB80

// @place 00A71BB0 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A71BB0(unsigned);
void Dealloc_00A71BB0(void *);
struct N_00A71BB0 { char c; N_00A71BB0 *p, *l, *r; char v[8]; };
struct T_00A71BB0 { N_00A71BB0 *h; int n;
  void Erase(N_00A71BB0 *);
  T_00A71BB0() { h = (N_00A71BB0 *)Alloc_00A71BB0(sizeof(N_00A71BB0)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A71BB0() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A71BB0(h); } };
#pragma code_seg(".text$00A71BB0")
__declspec(selectany) T_00A71BB0 g_00A71BB0;
#pragma code_seg()
// submitted: s1-a; model opus

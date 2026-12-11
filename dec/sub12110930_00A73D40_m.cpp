// @place 00A73D40 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A73D40(unsigned);
void Dealloc_00A73D40(void *);
struct N_00A73D40 { char c; N_00A73D40 *p, *l, *r; char v[28]; };
struct T_00A73D40 { N_00A73D40 *h; int n;
  void Erase(N_00A73D40 *);
  T_00A73D40() { h = (N_00A73D40 *)Alloc_00A73D40(sizeof(N_00A73D40)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A73D40() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A73D40(h); } };
#pragma code_seg(".text$00A73D40")
__declspec(selectany) T_00A73D40 g_00A73D40;
#pragma code_seg()
// submitted: s1-a; model opus

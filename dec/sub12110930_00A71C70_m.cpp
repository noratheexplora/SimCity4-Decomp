// @place 00A71C70 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A71C70(unsigned);
void Dealloc_00A71C70(void *);
struct N_00A71C70 { char c; N_00A71C70 *p, *l, *r; char v[4]; };
struct T_00A71C70 { N_00A71C70 *h; int n;
  void Erase(N_00A71C70 *);
  T_00A71C70() { h = (N_00A71C70 *)Alloc_00A71C70(sizeof(N_00A71C70)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A71C70() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A71C70(h); } };
#pragma code_seg(".text$00A71C70")
__declspec(selectany) T_00A71C70 g_00A71C70;
#pragma code_seg()
// submitted: s1-a; model opus

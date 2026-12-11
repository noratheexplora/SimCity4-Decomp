// @place 00A784B0 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A784B0(unsigned);
void Dealloc_00A784B0(void *);
struct N_00A784B0 { N_00A784B0 *n, *p; char v[0x2c]; };
struct L_00A784B0 { N_00A784B0 *h;
  void Clear();
  L_00A784B0() { N_00A784B0 *n = (N_00A784B0 *)Alloc_00A784B0(sizeof(N_00A784B0)); n->n = n; n->p = n; h = n; }
  ~L_00A784B0() { Clear(); if (h) Dealloc_00A784B0(h); } };
#pragma code_seg(".text$00A784B0")
__declspec(selectany) L_00A784B0 g_00A784B0;
#pragma code_seg()
// submitted: s2-a; model opus

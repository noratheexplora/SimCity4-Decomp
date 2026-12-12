// @place 00A75030 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A75030(unsigned);
void Dealloc_00A75030(void *);
struct N_00A75030 { N_00A75030 *n, *p; int v; };
__forceinline void Free_00A75030(void *p, unsigned) { if (p) Dealloc_00A75030(p); }
struct L_00A75030 { N_00A75030 *h;
  L_00A75030() { N_00A75030 *n = (N_00A75030 *)Alloc_00A75030(sizeof(N_00A75030)); n->n = n; n->p = n; h = n; }
  __forceinline ~L_00A75030() { N_00A75030 *p = h->n;
    while (p != h) { N_00A75030 *q = p; p = p->n; Dealloc_00A75030(q); }
    h->n = h; h->p = h; void *x = h; if (x != 0) Dealloc_00A75030(x); } };
#pragma code_seg(".text$00A75030")
__declspec(selectany) L_00A75030 g_00A75030;
#pragma code_seg()
// submitted: s2-a; model opus

struct G39T { void M00611b00(void *); };
struct G39P { char pad[0x60]; char sub; void F(G39T *x); };
#pragma code_seg(".text$0062CA30")
void G39P::F(G39T *x) { x->M00611b00(&sub); }
#pragma code_seg()

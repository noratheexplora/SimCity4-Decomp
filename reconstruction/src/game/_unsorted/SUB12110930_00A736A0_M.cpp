// @place 00A736A0 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A736A0(unsigned);
void Dealloc_00A736A0(void *);
struct V_00A736A0 { int *b, *e, *c;
  V_00A736A0() { b = (int *)Alloc_00A736A0(4); e = b; c = b + 1; int *p = e; *p = 0; e = p + 1; }
  ~V_00A736A0() { if (b) Dealloc_00A736A0(b); } };
#pragma code_seg(".text$00A736A0")
__declspec(selectany) V_00A736A0 g_00A736A0;
#pragma code_seg()
// submitted: s2-a; model opus

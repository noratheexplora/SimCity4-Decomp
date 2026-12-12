// @place 00A74130 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A74130(unsigned);
void Dealloc_00A74130(void *);
extern void *vt_00A74130[];
struct S_00A74130 { void **vt; char *b, *f, *e; unsigned rc;
  S_00A74130() { b = (char *)Alloc_00A74130(8); f = b; e = b + 8; *b = 0; vt = vt_00A74130; rc = 0; }
  ~S_00A74130() { vt = vt_00A74130; if (b) Dealloc_00A74130(b); } };
#pragma code_seg(".text$00A74130")
__declspec(selectany) S_00A74130 g_00A74130;
#pragma code_seg()
// submitted: s1-a; model opus

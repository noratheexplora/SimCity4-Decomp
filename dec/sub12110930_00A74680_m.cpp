// @place 00A74680 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A74680(unsigned);
void Dealloc_00A74680(void *);
extern void *vt_00A74680[];
struct S_00A74680 { void **vt; char *b, *f, *e; unsigned rc;
  S_00A74680() { b = (char *)Alloc_00A74680(8); f = b; e = b + 8; *b = 0; vt = vt_00A74680; rc = 0; }
  ~S_00A74680() { vt = vt_00A74680; if (b) Dealloc_00A74680(b); } };
#pragma code_seg(".text$00A74680")
__declspec(selectany) S_00A74680 g_00A74680;
#pragma code_seg()
// submitted: s1-a; model opus

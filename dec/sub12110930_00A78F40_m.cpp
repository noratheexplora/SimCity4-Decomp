// @place 00A78F40 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A78F40(unsigned);
void Dealloc_00A78F40(void *);
extern void *vt_00A78F40[];
struct S_00A78F40 { void **vt; char *b, *f, *e; unsigned rc;
  S_00A78F40() { b = (char *)Alloc_00A78F40(8); f = b; e = b + 8; *b = 0; vt = vt_00A78F40; rc = 0; }
  ~S_00A78F40() { vt = vt_00A78F40; if (b) Dealloc_00A78F40(b); } };
#pragma code_seg(".text$00A78F40")
__declspec(selectany) S_00A78F40 g_00A78F40;
#pragma code_seg()
// submitted: s1-a; model opus

// @place 00A71E00 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A71E00(unsigned);
void Dealloc_00A71E00(void *);
extern void *vt_00A71E00[];
struct S_00A71E00 { void **vt; char *b, *f, *e; unsigned rc;
  S_00A71E00() { b = (char *)Alloc_00A71E00(8); f = b; e = b + 8; *b = 0; vt = vt_00A71E00; rc = 0; }
  ~S_00A71E00() { vt = vt_00A71E00; if (b) Dealloc_00A71E00(b); } };
#pragma code_seg(".text$00A71E00")
__declspec(selectany) S_00A71E00 g_00A71E00;
#pragma code_seg()
// submitted: s1-a; model opus

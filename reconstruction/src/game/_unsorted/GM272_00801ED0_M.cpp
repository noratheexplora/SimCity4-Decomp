void __cdecl F5e5620_00801ED0(void*);
struct Pool272_00801ED0 { void Free_008020F0(void *p); };
extern char DAT_00b0e368[];
#pragma code_seg(".text$00801ED0")
void F801ED0(void *p, int sz) { if (p) { if (sz == 0xa4) ((Pool272_00801ED0*)DAT_00b0e368)->Free_008020F0(p); else F5e5620_00801ED0(p); } }
#pragma code_seg()

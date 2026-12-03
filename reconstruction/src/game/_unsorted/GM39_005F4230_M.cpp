struct G39L { G39L *next; };
extern G39L *DAT_00b0a934;
#pragma code_seg(".text$005F4230")
void __cdecl F005F4230(G39L *p) { if (p) { p->next = DAT_00b0a934; DAT_00b0a934 = p; } }
#pragma code_seg()

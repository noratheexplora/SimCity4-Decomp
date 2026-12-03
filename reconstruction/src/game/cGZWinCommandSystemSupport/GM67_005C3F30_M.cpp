struct G67N_005C3F30 { G67N_005C3F30 *next; };
struct G67H_005C3F30 { int a, b, c; G67N_005C3F30 *freeList; G67N_005C3F30 *Refill_005A61B0(); };
extern G67H_005C3F30 DAT_00b17abc;
#pragma code_seg(".text$005C3F30")
void *__cdecl G67New_005C3F30(unsigned size)
{
	G67N_005C3F30 *n = DAT_00b17abc.freeList;
	if (n == 0) n = DAT_00b17abc.Refill_005A61B0();
	n = DAT_00b17abc.freeList;
	DAT_00b17abc.freeList = n->next;
	return n;
}
#pragma code_seg()

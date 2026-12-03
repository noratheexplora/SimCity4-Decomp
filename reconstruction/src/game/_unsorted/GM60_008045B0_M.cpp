struct G60_E_008045B0 { void Free_008090E0(); };
struct G60_Slot_008045B0 { G60_E_008045B0 *p; int pad[4]; };
void __cdecl F_005E5620_g60(void *p);
struct G60_008045B0 {
	short f0; unsigned short rc; char pad[0xc]; G60_Slot_008045B0 s[2];
	unsigned M();
};
#pragma code_seg(".text$008045B0")
unsigned G60_008045B0::M()
{
	if (rc > 1) { rc--; return rc; }
	G60_Slot_008045B0 *q = s + 2;
	int n = 2;
	do {
		--q;
		if (q->p) q->p->Free_008090E0();
	} while (--n);
	F_005E5620_g60(this);
	return 0;
}
#pragma code_seg()

struct G71_E_006B71C0 { void *p; int a, b, c; };
G71_E_006B71C0 *__cdecl G71_Fn_006B3B90(G71_E_006B71C0 *last, G71_E_006B71C0 *end, G71_E_006B71C0 *first, G71_E_006B71C0 **out, int z);
void __cdecl G71_Free_0090CF63(void *p);
struct G71_006B71C0 {
	int pad; G71_E_006B71C0 *end;
	G71_E_006B71C0 *Erase(G71_E_006B71C0 *first, G71_E_006B71C0 *last);
};
#pragma code_seg(".text$006B71C0")
G71_E_006B71C0 *G71_006B71C0::Erase(G71_E_006B71C0 *first, G71_E_006B71C0 *last)
{
	G71_E_006B71C0 *f = first, *e0 = end;
	G71_E_006B71C0 *n = G71_Fn_006B3B90(last, e0, f, &first, 0);
	G71_E_006B71C0 *e = end;
	for (G71_E_006B71C0 *p = n; p != e; p++)
		if (p->p) G71_Free_0090CF63(p->p);
	end = n;
	return first;
}
#pragma code_seg()

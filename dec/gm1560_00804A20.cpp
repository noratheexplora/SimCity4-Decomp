//@@block 00804A20
struct G103U_Node_00804A20 { G103U_Node_00804A20 *next, *prev; };
struct G103U_List_00804A20 { G103U_Node_00804A20 *h; };
void __cdecl G103U_Free90cf63(void *p);
#pragma code_seg(".text$00804A20")
void G103U_00804A20(G103U_List_00804A20 *first, G103U_List_00804A20 *last)
{
	for (; first != last; ++first) {
		G103U_Node_00804A20 *n = first->h->next;
		while (n != first->h) {
			G103U_Node_00804A20 *t = n;
			n = n->next;
			G103U_Free90cf63(t);
		}
		first->h->next = first->h;
		first->h->prev = first->h;
		if (first->h)
			G103U_Free90cf63(first->h);
	}
}
#pragma code_seg()


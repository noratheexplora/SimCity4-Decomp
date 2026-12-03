struct G103U_Node_006F1EA0 { G103U_Node_006F1EA0 *next, *prev; };
struct G103U_List_006F1EA0 { G103U_Node_006F1EA0 *h; };
void __cdecl G103U_Free90cf63(void *p);
#pragma code_seg(".text$006F1EA0")
void G103U_006F1EA0(G103U_List_006F1EA0 *first, G103U_List_006F1EA0 *last)
{
	for (; first != last; ++first) {
		G103U_Node_006F1EA0 *n = first->h->next;
		while (n != first->h) {
			G103U_Node_006F1EA0 *t = n;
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

struct G81N_0050A2A0 { G81N_0050A2A0 *next, *prev; };
void __cdecl G81F_0090CF63(G81N_0050A2A0 *n);
struct G81L_0050A2A0 { G81N_0050A2A0 *h; void clear(); };
#pragma code_seg(".text$0050A2A0")
void G81L_0050A2A0::clear(){
	G81N_0050A2A0 *n = h->next;
	while (n != h) {
		G81N_0050A2A0 *cur = n;
		n = n->next;
		G81F_0090CF63(cur);
	}
	h->next = h;
	h->prev = h;
}
#pragma code_seg()

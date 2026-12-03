struct G63N_006FCBD0 { G63N_006FCBD0 *next; G63N_006FCBD0 *prev; void *data; };
void __cdecl G63F_0090CF63(void *p);
struct G63L_006FCBD0 {
	G63N_006FCBD0 *head;
	void Clear();
};
#pragma code_seg(".text$006FCBD0")
void G63L_006FCBD0::Clear()
{
	G63N_006FCBD0 *n = head->next;
	while (n != head) {
		G63N_006FCBD0 *cur = n;
		n = n->next;
		if (cur->data) G63F_0090CF63(cur->data);
		G63F_0090CF63(cur);
	}
	head->next = head;
	head->prev = head;
}
#pragma code_seg()

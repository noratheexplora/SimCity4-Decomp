struct G68N_00714660 { G68N_00714660 *next; G68N_00714660 *prev; int pad[3]; void *p14; int pad2[2]; void *p20; };
void __cdecl G68Free_0090CF63(void *p);
struct G68_00714660 {
	G68N_00714660 *head;
	void Clear();
};
#pragma code_seg(".text$00714660")
void G68_00714660::Clear()
{
	G68N_00714660 *n = head->next;
	while (n != head) {
		G68N_00714660 *cur = n;
		n = n->next;
		if (cur->p20) G68Free_0090CF63(cur->p20);
		if (cur->p14) G68Free_0090CF63(cur->p14);
		G68Free_0090CF63(cur);
	}
	head->next = head;
	head->prev = head;
}
#pragma code_seg()

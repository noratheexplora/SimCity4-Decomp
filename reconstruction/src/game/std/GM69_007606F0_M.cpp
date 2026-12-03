void __cdecl G69Free_007606F0(void *p);
struct G69N_007606F0 { G69N_007606F0 *next, *prev; void *a; char p[0x30 - 0xc]; void *b; };
struct G69_007606F0 { G69N_007606F0 *head; void Clear(); };
#pragma code_seg(".text$007606F0")
void G69_007606F0::Clear()
{
	G69N_007606F0 *it = head->next;
	while (it != head) {
		G69N_007606F0 *cur = it;
		it = it->next;
		if (cur->b) G69Free_007606F0(cur->b);
		if (cur->a) G69Free_007606F0(cur->a);
		G69Free_007606F0(cur);
	}
	head->next = head;
	head->prev = head;
}
#pragma code_seg()

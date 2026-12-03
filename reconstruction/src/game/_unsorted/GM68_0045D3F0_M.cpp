struct G68N_0045D3F0 { G68N_0045D3F0 *next; int b; int val; };
struct G68L_0045D3F0 { G68N_0045D3F0 *first; };
struct G68_0045D3F0 {
	G68N_0045D3F0 *cur; G68L_0045D3F0 *list;
	bool GetNext(int *out);
};
#pragma code_seg(".text$0045D3F0")
bool G68_0045D3F0::GetNext(int *out)
{
	if (list && cur != list->first) {
		G68N_0045D3F0 *n = cur;
		cur = n->next;
		*out = n->val;
		return true;
	}
	return false;
}
#pragma code_seg()

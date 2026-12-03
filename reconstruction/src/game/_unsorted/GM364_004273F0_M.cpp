struct N_4273F0_004273F0 { N_4273F0_004273F0 *next; N_4273F0_004273F0 *prev; int val; };
void *__cdecl Alloc_4273F0(unsigned);
#pragma code_seg(".text$004273F0")
N_4273F0_004273F0 *__stdcall F_4273F0(const int *v)
{
	N_4273F0_004273F0 *n = (N_4273F0_004273F0 *)Alloc_4273F0(0xc);
	if (&n->val) n->val = *v;
	return n;
}
#pragma code_seg()


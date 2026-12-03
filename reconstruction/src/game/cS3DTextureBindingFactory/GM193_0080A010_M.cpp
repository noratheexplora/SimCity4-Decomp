void __cdecl FUN_0090cf63(void *p);
struct G193N_0080A010 { G193N_0080A010 *next; G193N_0080A010 *prev; };
struct G193E_0080A010 { int a, b; int f8; };
struct G193M_0080A010 { int x; void FUN_008eba60(); };
struct G193V_0080A010 { G193E_0080A010 **b; G193E_0080A010 **e; unsigned size() const { return e - b; } G193E_0080A010 *&operator[](unsigned i) { return b[i]; } };
struct G193_0080A010 {
	char pad[0x2c];
	G193V_0080A010 v;
	int x34; int cnt;
	G193M_0080A010 m3c;
	char pad2[0x50 - 0x40];
	G193N_0080A010 *head;
	void FUN_00809eb0(int a);
	G193E_0080A010 *First() { for (unsigned i = 0; i < v.size(); i++) { if (v[i]) return v[i]; } return 0; }
	void FlushAll();
};
#pragma code_seg(".text$0080A010")
void G193_0080A010::FlushAll()
{
	G193N_0080A010 *n = head->next;
	while (n != head) {
		G193N_0080A010 *c = n;
		n = n->next;
		FUN_0090cf63(c);
	}
	head->next = head;
	head->prev = head;
	while (cnt) {
		G193E_0080A010 *p = First();
		FUN_00809eb0(p->f8);
	}
	m3c.FUN_008eba60();
}
#pragma code_seg()

struct G68O_0043ABA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void Del(int f); };
struct G68N_0043ABA0 { G68N_0043ABA0 *next; G68N_0043ABA0 *prev; G68O_0043ABA0 obj; };
void __cdecl G68Free_0090CF63(void *p);
struct G68_0043ABA0 {
	G68N_0043ABA0 *head;
	void Clear();
};
#pragma code_seg(".text$0043ABA0")
void G68_0043ABA0::Clear()
{
	G68N_0043ABA0 *n = head->next;
	while (n != head) {
		G68N_0043ABA0 *cur = n;
		n = n->next;
		cur->obj.Del(0);
		G68Free_0090CF63(cur);
	}
	head->next = head;
	head->prev = head;
}
#pragma code_seg()

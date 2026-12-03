void operator_delete_0090cf63(void *p);
struct L_0081CCD0 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct N_0081CCD0 { N_0081CCD0 *next; N_0081CCD0 *prev; };
struct O_0081CCD0 {
	char p[0xa4]; L_0081CCD0 lk; char q[0xb0-0xa4-sizeof(L_0081CCD0)]; N_0081CCD0 *head;
	void Clr_0081cba0();
	bool Clear();
};
#pragma code_seg(".text$0081CCD0")
bool O_0081CCD0::Clear()
{
	lk.Lock();
	Clr_0081cba0();
	N_0081CCD0 *n = head->next;
	while (n != head) {
		N_0081CCD0 *cur = n;
		n = n->next;
		operator_delete_0090cf63(cur);
	}
	head->next = head;
	head->prev = head;
	lk.Unlock();
	return true;
}
#pragma code_seg()

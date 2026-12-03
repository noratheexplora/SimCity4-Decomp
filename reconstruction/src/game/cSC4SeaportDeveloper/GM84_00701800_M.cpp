struct G84B_Node_00701800 { G84B_Node_00701800 *next, *prev; int val; };
struct G84B_Iface_00701800 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual int Trips(int x); };
struct G84B_00701800 { char pad[4]; char svc[4]; char pad2[0x40]; G84B_Node_00701800 *list; int GetNum(); };
#pragma code_seg(".text$00701800")
int G84B_00701800::GetNum()
{
	int sum = 0;
	G84B_Node_00701800 *h = list;
	for (G84B_Node_00701800 *n = h->next; n != h; n = n->next)
		{ int v = n->val; sum += ((G84B_Iface_00701800*)svc)->Trips(v); }
	return sum;
}
#pragma code_seg()

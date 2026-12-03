struct G26Ph { virtual void a0(); };
struct G26It { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G26Ph *GetPH(); };
struct G26Nd { G26Nd *next; int pad; G26It *item; };
bool g26GetProp(G26Ph *, unsigned id, unsigned *out);   // 0x5FD480
struct G26Fire { char pad[0x88]; G26Nd *head; int Total(); };
#pragma code_seg(".text$006AD8F0")
int G26Fire::Total()
{
	int total = 0;
	unsigned v;
	for (G26Nd *n = head->next; n != head; n = n->next) {
		v = 0;
		G26Ph *ph = n->item->GetPH();
		if (g26GetProp(ph, 0x8f55dc5, &v)) total += v;
	}
	return total;
}
#pragma code_seg()

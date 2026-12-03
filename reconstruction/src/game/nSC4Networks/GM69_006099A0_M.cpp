struct G69E_006099A0 { int a; int b; unsigned char key; };
struct G69H_006099A0 { G69H_006099A0 *next; unsigned char key; char pad[3]; signed char val; };
struct G69V_006099A0 { G69H_006099A0 **bb, **be; unsigned size() const { return be - bb; } G69H_006099A0 *at(unsigned i) const { return bb[i]; } };
struct G69_006099A0 {
	char p0[0x58]; G69E_006099A0 *eb, *ee; char p1[0x68 - 0x60]; G69V_006099A0 v;
	int Get();
};
#pragma code_seg(".text$006099A0")
int G69_006099A0::Get()
{
	for (G69E_006099A0 *e = eb; e != ee; ++e) {
		if (e->a == 0 && e->b == 0) {
			unsigned char k = e->key;
			G69H_006099A0 *n = v.at(k % v.size());
			while (n && n->key != k) n = n->next;
			return n->val;
		}
	}
	return 2;
}
#pragma code_seg()

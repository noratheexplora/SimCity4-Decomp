struct G182W_0064DAE0;
struct G182Q_0064DAE0 { void Sub_0064DA00(G182W_0064DAE0* w, int z); };
struct G182E_0064DAE0 { G182Q_0064DAE0* p; char pad[0x28]; };
struct G182W_0064DAE0 {
	char pad[0xac];
	G182E_0064DAE0* first;
	G182E_0064DAE0* last;
	void Break_0064A560(G182E_0064DAE0* e, int d);
	void Break(int d);
};
#pragma code_seg(".text$0064DAE0")
void G182W_0064DAE0::Break(int d)
{
	G182E_0064DAE0* e = first;
	G182E_0064DAE0* end = last;
	for (; e != end; e++) {
		G182Q_0064DAE0* q = e->p;
		if (q) q->Sub_0064DA00(this, 0);
		Break_0064A560(e, d);
	}
}
#pragma code_seg()

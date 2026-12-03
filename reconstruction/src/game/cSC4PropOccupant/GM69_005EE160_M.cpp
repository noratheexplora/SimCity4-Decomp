struct G69N_005EE160 { void D(); };
struct G69P_005EE160 { char p0[8]; G69N_005EE160 a; char p1[0x18-8-1]; G69N_005EE160 b; };
void G69Free_005EE160(G69P_005EE160 *p);
struct G69B_005EE160 { void Shutdown(); };
struct G69_005EE160 : public G69B_005EE160 {
	char pad[0x4c - 1]; G69P_005EE160 *p;
	void Shutdown();
};
#pragma code_seg(".text$005EE160")
void G69_005EE160::Shutdown()
{
	G69P_005EE160 *q = p;
	if (q) { q->b.D(); q->a.D(); G69Free_005EE160(q); p = 0; }
	G69B_005EE160::Shutdown();
}
#pragma code_seg()

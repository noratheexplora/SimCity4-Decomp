//@@block 00553860
void operator_delete_0090cf63(void *p);
extern char PTR_a9bd88[], PTR_a9bd78[], PTR_a9bd60[], PTR_a9bd50[];
struct M94_00553860 { void D(); };
struct M2_00553860 { void D(); };
struct M1_00553860 { void *p; int x; M2_00553860 m2; void D(); };
struct B_00553860 { ~B_00553860(); };
struct C_00553860 : B_00553860 {
	char pad[0xa94]; M94_00553860 m94; char q[0xaa8-0xa95]; void *f2a8; char r[0xab8-0xaac]; M1_00553860 m1;
	~C_00553860();
};
#pragma code_seg(".text$00553860")
C_00553860::~C_00553860()
{
	M1_00553860 *pm = &m1;
	*(void **)this = PTR_a9bd88;
	((void **)this)[1] = PTR_a9bd78;
	((void **)this)[2] = PTR_a9bd60;
	((void **)this)[3] = PTR_a9bd50;
	pm->m2.D();
	pm->D();
	if (pm->p) operator_delete_0090cf63(pm->p);
	if (f2a8) operator_delete_0090cf63(f2a8);
	m94.D();
}
#pragma code_seg()







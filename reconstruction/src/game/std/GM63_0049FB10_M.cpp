struct G63A_0049FB10 { void Rel_0049EB30(int *p, int n); };
struct G63V_0049FB10 {
	int *b; int pad; int *e;
	void F();
};
#pragma code_seg(".text$0049FB10")
void G63V_0049FB10::F()
{
	if (b) ((G63A_0049FB10 *)&e)->Rel_0049EB30(b, e - b);
}
#pragma code_seg()

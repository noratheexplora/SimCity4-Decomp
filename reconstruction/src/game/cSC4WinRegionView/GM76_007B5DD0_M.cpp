struct G76O_007B5DD0;
struct G76W_007B5DD0 {
	char pad[0xe4];
	G76O_007B5DD0 *cur;
	G76O_007B5DD0 *Find_007B3A80(int a, int b);
	void Ref_007B5CA0(G76O_007B5DD0 *o);
	void Sel(int a, int b);
};
#pragma code_seg(".text$007B5DD0")
void G76W_007B5DD0::Sel(int a, int b)
{
	G76O_007B5DD0 *n = Find_007B3A80(a, b);
	G76O_007B5DD0 *old = cur;
	if (n != old) {
		cur = n;
		if (n) Ref_007B5CA0(n);
		if (old) Ref_007B5CA0(old);
	}
}
#pragma code_seg()

struct G100R_005ABCE0 { char d[0x6c]; };
struct G100V_005ABCE0 {
	G100R_005ABCE0 *start, *finish, *eos;
	G100R_005ABCE0 *erase(G100R_005ABCE0 *f, G100R_005ABCE0 *l);
	void insert(G100R_005ABCE0 *pos, unsigned n, const G100R_005ABCE0 &v);
	unsigned size() const { return finish - start; }
	void resize(unsigned n, const G100R_005ABCE0 &v);
};
#pragma code_seg(".text$005ABCE0")
void G100V_005ABCE0::resize(unsigned n, const G100R_005ABCE0 &v)
{
	if (n < size())
		erase(start + n, finish);
	else
		insert(finish, n - size(), v);
}
#pragma code_seg()

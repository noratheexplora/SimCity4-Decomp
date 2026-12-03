struct G87_E_0059BB10 { char d[0x1c]; void Copy_0059BB60(const G87_E_0059BB10 *x); };
struct G87_V_0059BB10 {
	G87_E_0059BB10 *start;
	G87_E_0059BB10 *finish;
	G87_E_0059BB10 *eos;
	void Ovf_0059BBA0(G87_E_0059BB10 *pos, const G87_E_0059BB10 *x, const char &t, unsigned n, bool atend);
	void push_back(const G87_E_0059BB10 *x);
};
#pragma code_seg(".text$0059BB10")
void G87_V_0059BB10::push_back(const G87_E_0059BB10 *x)
{
	if (finish != eos) {
		if (finish) finish->Copy_0059BB60(x);
		finish++;
		return;
	}
	char c = 0;
	Ovf_0059BBA0(finish, x, c, 1, true);
}
#pragma code_seg()

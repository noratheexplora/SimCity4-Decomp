struct G73V_0059D6C0 {
	unsigned *start;
	unsigned *finish;
	unsigned *eos;
	void Ovf_0059D700(unsigned *pos, const unsigned *x, const char &t, unsigned n, bool atend);
	void push_back(const unsigned *x);
};
#pragma code_seg(".text$0059D6C0")
void G73V_0059D6C0::push_back(const unsigned *x)
{
	if (finish != eos) {
		if (finish) *finish = *x;
		finish++;
		return;
	}
	char c = 0;
	Ovf_0059D700(finish, x, c, 1, true);
}
#pragma code_seg()

struct G147S_005F88D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual char *Data();
	virtual unsigned Len();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void Trunc(unsigned n);
};
int __cdecl G147Fn_009106a9(char *p, unsigned n, int m);
#pragma code_seg(".text$005F88D0")
bool G147Lim_005F88D0(G147S_005F88D0 *s, unsigned max)
{
	unsigned pos = 0;
	unsigned len = s->Len();
	char *d = s->Data();
	while (pos < len) {
		unsigned n = G147Fn_009106a9(d + pos, len - pos, -2);
		if (!n || n + pos > max) {
			if (pos >= len) return false;
			s->Trunc(pos);
			return true;
		}
		pos = n + pos;
	}
	return false;
}
#pragma code_seg()

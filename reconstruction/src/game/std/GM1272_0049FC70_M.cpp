//@@block 0049FC70
void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct V_0049FC70 {
	int *start, *finish, *eos;
	void insert(int *pos, unsigned n, const int &v);
	unsigned size() const { return finish - start; }
	void resize(unsigned n, const int &v);
};
#pragma code_seg(".text$0049FC70")
void V_0049FC70::resize(unsigned n, const int &v)
{
	if (n < size()) {
		int *f = start + n;
		int *l = finish;
		int *e = finish;
		int *r;
		if (l == e)
			r = f;
		else {
			unsigned c = (char*)e - (char*)l;
			r = (int*)((char*)Memmove_009EEB70(f, l, c) + c);
		}
		finish = r;
	} else
		insert(finish, n - size(), v);
}
#pragma code_seg()


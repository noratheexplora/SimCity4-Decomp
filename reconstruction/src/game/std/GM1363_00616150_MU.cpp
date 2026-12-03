void *__cdecl Memmove_009EEB70_00616150_00616150(void *d, const void *s, unsigned n);
struct G213V_006BDF10_00616150_00616150 {
	short *start, *finish, *eos;
	void insert(short *pos, unsigned n, const short &v);
	unsigned size() const { return finish - start; }
	void resize(unsigned n, const short &v);
};
#pragma code_seg(".text$00616150")
void G213V_006BDF10_00616150_00616150::resize(unsigned n, const short &v)
{
	if (n < size()) {
		short *f = start + n;
		short *l = finish;
		short *e = finish;
		short *r;
		if (l == e)
			r = f;
		else {
			unsigned c = (char*)e - (char*)l;
			r = (short*)((char*)Memmove_009EEB70_00616150_00616150(f, l, c) + c);
		}
		finish = r;
	} else
		insert(finish, n - size(), v);
}

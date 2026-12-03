// flags: o1
// d24: small framework leftovers (names inferred)
void operator delete(void *);
struct d24Tail { char d[0x10]; void Dtor(); };   // 0x00414250 (out-of-line destructor)
struct d24SD {
	void *vptr; char pad[4]; d24Tail t;
	d24SD *SDel(unsigned flags);   // 0x0093966B
};
#pragma code_seg(".text$0093966B")
d24SD *d24SD::SDel(unsigned flags)
{
	vptr = (void *)0xAD265C;
	t.Dtor();
	if (flags & 1)
		delete this;
	return this;
}
#pragma code_seg()

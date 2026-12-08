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
// 0x00916E97: register-argument helper (eax = object); calls slot 0x1B (offset 0x6C), a cdecl
// function taking (object, text, arg), with the string at 0x00A8D784
typedef void (__cdecl *d24Fn)(void *, const char *, int);
struct d24Cb { d24Fn slots[0x1C]; };
struct d24Host { d24Cb *vtbl; };
#pragma code_seg(".text$00916E97")
void d24Notify(d24Host *obj, int arg)
{
	obj->vtbl->slots[27](obj, (const char *)0xA8D784, arg);
}
#pragma code_seg()

void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct G213E_005EFD20 { void Fn(); };
struct G213O_005EFD20;
void __cdecl G213Free_005E5620(G213O_005EFD20 *);
struct G213_005EFD20 {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual bool V5();
	char pad[0x8c - 4];
	G213E_005EFD20 **start;
	G213E_005EFD20 **finish;
	char pad2[0xb0 - 0x94];
	G213O_005EFD20 *obj;
	void Base();
	bool F();
};
#pragma code_seg(".text$005EFD20")
bool G213_005EFD20::F()
{
	if (V5()) {
		Base();
		if (start != finish) {
			for (int i = 0; i < 5; i++) {
				if (start[i]) start[i]->Fn();
			}
			G213E_005EFD20 **f = start;
			G213E_005EFD20 **l = finish;
			G213E_005EFD20 **e = finish;
			G213E_005EFD20 **r;
			if (l == e)
				r = f;
			else {
				unsigned c = (char *)e - (char *)l;
				r = (G213E_005EFD20 **)((char *)Memmove_009EEB70(f, l, c) + c);
			}
			finish = r;
		}
		if (obj) {
			G213Free_005E5620(obj);
			obj = 0;
		}
	}
	return true;
}
#pragma code_seg()

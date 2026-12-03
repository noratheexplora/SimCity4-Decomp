struct G85S_0054DD00 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual int Mode(); };
extern G85S_0054DD00 *DAT_00b43dc4;

#pragma code_seg(".text$0054DD00")
char __cdecl G85_0054DD00(int id)
{
	int m = DAT_00b43dc4->Mode();
	char r = 0;
	switch (id) {
	case 1: case 2: case 3: case 4: case 5: case 7: case 8: case 9: case 10:
		return m == 1;
	case 6:
		r = m == 2;
	}
	return r;
}
#pragma code_seg()

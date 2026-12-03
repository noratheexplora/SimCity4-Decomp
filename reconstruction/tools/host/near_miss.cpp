/* near misses: register allocation differs */
// --- 00431400 ---------------------------------------------------------------
void __cdecl fn_00431370(int a, int b, void *c, void *d);

struct cUnk00431400
{
	int m00;
	int m04;
	int m08;
	int m0C;
	int m10;
	void Set(int a, int b);
};

#pragma code_seg(".text$00431400")
void cUnk00431400::Set(int a, int b)
{
	m04 = a;
	m08 = b;
	fn_00431370(a, b, &m0C, &m10);
}

// --- 004317F0 ---------------------------------------------------------------
struct cUnk004317F0
{
	char pad[0x118];
	cIGZUnknown *m118;
	bool GetInterface(void **out);
};

#pragma code_seg(".text$004317F0")
bool cUnk004317F0::GetInterface(void **out)
{
	*out = 0;
	if (m118 && m118->QueryInterface(0xA9B40F05, out))
		return true;
	return false;
}


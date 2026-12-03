void __cdecl RZSTLFree_0050C4C0(void *p);   // 0x0090CF63
void *__cdecl RZSTLAlloc_0050C4C0(unsigned n);   // 0x0090CF54
struct G180_V_0050C4C0
{
	unsigned *first;
	unsigned *last;
	unsigned *cap;
	unsigned *AllocCopy(unsigned n, unsigned *a, unsigned *b);   // 0x0050BC20
	void Reserve(unsigned n);
};
#pragma code_seg(".text$0050C4C0")
void G180_V_0050C4C0::Reserve(unsigned n)
{
	if ((unsigned)(cap - first) < n)
	{
		unsigned sz = last - first;
		unsigned *p;
		if (first)
		{
			p = AllocCopy(n, first, last);
			if (first)
				RZSTLFree_0050C4C0(first);
		}
		else if (n)
			p = (unsigned *)RZSTLAlloc_0050C4C0(n * 4);
		else
			p = 0;
		last = p + sz;
		first = p;
		cap = first + n;
	}
}
#pragma code_seg()

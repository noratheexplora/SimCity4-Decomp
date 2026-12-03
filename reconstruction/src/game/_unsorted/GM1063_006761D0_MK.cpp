//@@block 006761D0
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
extern "C" void __cdecl Throw14(const char*);
__forceinline const unsigned& MinU14(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
__forceinline const int& MinI14(const int& a, const int& b) { return b < a ? b : a; }
__forceinline int Cmp14(const char* f1, const char* l1, const char* f2, const char* l2)
{
	int n1 = l1 - f1;
	int n2 = l2 - f2;
	int c = memcmp(f1, f2, MinI14(n1, n2));
	return c != 0 ? c : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
struct S14 { char* b; char* e; int compare(unsigned pos1, unsigned n1, const S14& s, unsigned pos2, unsigned n2) const; };
#pragma code_seg(".text$006761D0")
int S14::compare(unsigned pos1, unsigned n1, const S14& s, unsigned pos2, unsigned n2) const
{
	if (pos1 > (unsigned)(e - b) || pos2 > (unsigned)(s.e - s.b)) Throw14("basic_string");
	unsigned r2 = (s.e - s.b) - pos2;
	unsigned r1 = (e - b) - pos1;
	return Cmp14(b + pos1, b + pos1 + MinU14(n1, r1), s.b + pos2, s.b + pos2 + MinU14(n2, r2));
}
#pragma code_seg()





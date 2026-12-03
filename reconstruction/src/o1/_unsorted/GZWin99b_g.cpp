// flags: o1
// vector<unsigned>::_M_insert_overflow (trivial-type overload), written out because the
// original allocates through an out-of-line allocator member (0x009DB998).
#include <algorithm>
typedef unsigned uint;

unsigned *__cdecl UCopy407A50(unsigned *first, unsigned *last, unsigned *result);
unsigned *__cdecl FillN9CFF7A(unsigned *first, unsigned n, const unsigned &x);
void RZSTLFree(void *p);   // 0x0090CF63

struct AllocProxy { unsigned *Allocate9DB998(unsigned n); };
struct true_type_l {};

struct UVec
{
	unsigned *start, *finish;
	AllocProxy eos;     // end_of_storage lives in the proxy (+8)
	unsigned *eosp() { return *(unsigned **)&eos; }
	void InsertOverflow994D77(unsigned *pos, const unsigned &x, const true_type_l &, unsigned n, bool atend);
};

#pragma code_seg(".text$00994D77")
void UVec::InsertOverflow994D77(unsigned *pos, const unsigned &x, const true_type_l &, unsigned n, bool atend)
{
	unsigned old_size = finish - start;
	unsigned len = old_size + std::max(old_size, n);
	unsigned *new_start = eos.Allocate9DB998(len);
	unsigned *new_finish = UCopy407A50(start, pos, new_start);
	new_finish = FillN9CFF7A(new_finish, n, x);
	if (!atend)
		new_finish = UCopy407A50(pos, finish, new_finish);
	if (start)
		RZSTLFree(start);
	start = new_start;
	finish = new_finish;
	*(unsigned **)&eos = new_start + len;
}
#pragma code_seg()

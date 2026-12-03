// flags: o1
// vector<sDevRec>::_M_insert_overflow (0x2C-byte records with a copy ctor),
// written out because the original allocates through an out-of-line
// allocator member (0x008D3376).
#include <vector>
#include <new>
#include <algorithm>
#include <stddef.h>
struct sDevRec91
{
	char pad[0x2C];
	sDevRec91() {}
	sDevRec91(const sDevRec91 &o);   // 0x008750AE
	~sDevRec91();                    // 0x00875041
};

struct AllocProxy96 { sDevRec91 *Allocate8D3376(unsigned n); };
struct DevVec96
{
	sDevRec91 *start, *finish;
	AllocProxy96 eos;
	void Clear875161();
	void InsertOverflow875337(sDevRec91 *pos, const sDevRec91 &x, const std::__false_type &, unsigned n, bool atend);
};

#pragma code_seg(".text$00875337")
void DevVec96::InsertOverflow875337(sDevRec91 *pos, const sDevRec91 &x, const std::__false_type &, unsigned n, bool atend)
{
	unsigned old_size = finish - start;
	unsigned len = old_size + std::max(old_size, n);
	sDevRec91 *new_start = eos.Allocate8D3376(len);
	sDevRec91 *new_finish = std::__uninitialized_copy(start, pos, new_start, std::__false_type());
	if (n == 1)
	{
		new (new_finish) sDevRec91(x);
		++new_finish;
	}
	else
		new_finish = std::__uninitialized_fill_n(new_finish, n, x, std::__false_type());
	if (!atend)
		new_finish = std::__uninitialized_copy(pos, finish, new_finish, std::__false_type());
	Clear875161();
	start = new_start;
	finish = new_finish;
	*(sDevRec91 **)&eos = new_start + len;
}
#pragma code_seg()

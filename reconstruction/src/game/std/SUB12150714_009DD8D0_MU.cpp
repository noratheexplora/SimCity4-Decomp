// flags: o2
#include <typeinfo>

struct PtrArray_009DD8D0
{
	void *pad_0x0;
	void **items;      // +4
	unsigned count;    // +8
};

struct CastX_009DD8D0
{
	PtrArray_009DD8D0 *array;
	void *at(const unsigned *idx);
};

#pragma code_seg(".text$009DD8D0")
void *CastX_009DD8D0::at(const unsigned *idx)
{
	PtrArray_009DD8D0 *a = array;
	unsigned i = *idx;
	if (i < a->count)
	{
		void *p = a->items[i];
		if (p)
			return p;
	}
	throw std::bad_cast("bad cast");
}
#pragma code_seg()
// submitted: noratheexplora

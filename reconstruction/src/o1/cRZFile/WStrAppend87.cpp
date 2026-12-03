// flags: o1
// basic_string<unsigned short>::append(first, last), the instance at 0x00918AB7: the
// existing text is copied with the wide copy helper, the appended range with the
// generic (narrow) copy the compiler folded it into.
#include <string>
#include <algorithm>
typedef unsigned short u16;

struct cW16Alloc { u16 *Allocate(unsigned n); };                 // 0x0049CAF0
u16 *RZUninitializedCopyW(u16 *first, u16 *last, u16 *result);   // 0x0090E63C
u16 *UninitializedCopyG(const u16 *first, const u16 *last, u16 *result);   // 0x00407A50
void RZSTLFree(void *p);                                          // 0x0090CF63

struct tWS87
{
	u16 *start, *finish;
	cW16Alloc eos;
	tWS87 &Append918AB7(const u16 *first, const u16 *last, const void *tag);
	void ThrowLength();   // 0x0079C6E0
};

#pragma code_seg(".text$00918AB7")
tWS87 &tWS87::Append918AB7(const u16 *first, const u16 *last, const void *)
{
	if (first != last)
	{
		const unsigned n = last - first;
		const unsigned size = finish - start;
		if (n > 0x7ffffffe || size > 0x7ffffffe - n)
			ThrowLength();
		unsigned total = (unsigned)(last - first) + size;
		if (total > (unsigned)(*(u16 **)&eos - start) - 1)
		{
			unsigned len = size + std::max(size, (unsigned)(last - first)) + 1;
			u16 *new_start = eos.Allocate(len);
			u16 *new_finish = RZUninitializedCopyW(start, finish, new_start);
			new_finish = UninitializedCopyG(first, last, new_finish);
			*new_finish = 0;
			if (start)
				RZSTLFree(start);
			start = new_start;
			finish = new_finish;
			*(u16 **)&eos = new_start + len;
		}
		else
		{
			UninitializedCopyG(first + 1, last, finish + 1);
			finish[n] = 0;
			*finish = *first;
			finish += n;
		}
	}
	return *this;
}
#pragma code_seg()

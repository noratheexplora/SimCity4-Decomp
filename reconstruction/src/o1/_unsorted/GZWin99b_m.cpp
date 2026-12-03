// flags: o1
// basic_string<unsigned short>::append(first, last) written out (the original goes through
// out-of-line allocator and copy helpers).
#include <string>
#include <algorithm>
typedef unsigned short u16;

struct cW16Alloc { u16 *Allocate(unsigned n); };            // 0x0049CAF0
u16 *RZUninitializedCopyW(u16 *first, u16 *last, u16 *result);  // 0x0090E63C
void RZSTLFree(void *p);                                     // 0x0090CF63

struct tWS
{
	u16 *start, *finish;
	cW16Alloc eos;
	tWS &Append99516F(const u16 *first, const u16 *last, const void *tag);
	void ThrowLength();   // 0x0079C6E0
};

#pragma code_seg(".text$0099516F")
tWS &tWS::Append99516F(const u16 *first, const u16 *last, const void *)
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
			new_finish = RZUninitializedCopyW((u16 *)first, (u16 *)last, new_finish);
			*new_finish = 0;
			if (start)
				RZSTLFree(start);
			start = new_start;
			finish = new_finish;
			*(u16 **)&eos = new_start + len;
		}
		else
		{
			RZUninitializedCopyW((u16 *)first + 1, (u16 *)last, finish + 1);
			finish[n] = 0;
			*finish = *first;
			finish += n;
		}
	}
	return *this;
}
#pragma code_seg()

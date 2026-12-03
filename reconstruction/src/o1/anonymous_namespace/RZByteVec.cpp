// flags: o1
// Growable byte buffer (class name inferred): begin +0, end +4, capacity end +8, allocation +0xC.
#include <string.h>
#include <string>
#include <algorithm>

namespace std { void fill(char *first, char *last, const char &value); }

class cByteVec
{
public:
	char *begin, *end, *capEnd, *alloc;
	void Reserve(unsigned n);
	void Resize(unsigned n);
	void PushBack(const char &c);
	void Append(const char *src, unsigned n);
	void AppendFill(unsigned n, char c);
};

#pragma code_seg(".text$0090E25C")
void cByteVec::Reserve(unsigned n)
{
	if (n >= (unsigned)(capEnd - begin))
	{
		char *p = new char[n];
		unsigned used = end - begin;
		memcpy(p, begin, used);
		delete[] alloc;
		alloc = p;
		begin = p;
		end = p + used;
		capEnd = p + n;
	}
}

#pragma code_seg(".text$0090E2C8")
void cByteVec::Resize(unsigned n)
{
	if (n > (unsigned)(end - begin))
		Reserve(n);
	end = begin + n;
}

#pragma code_seg(".text$0090E2EB")
void cByteVec::PushBack(const char &c)
{
	if (end == capEnd)
		Reserve((capEnd - begin) * 2);
	*end = c;
	++end;
}

#pragma code_seg(".text$0090E312")
void cByteVec::Append(const char *src, unsigned n)
{
	if ((unsigned)(capEnd - end) < n)
	{
		unsigned a = (capEnd - begin) * 2;
		unsigned b = (end - begin) + n;
		Reserve(std::max(a, b));
	}
	memcpy(end, src, n);
	end += n;
}

#pragma code_seg(".text$0090E366")
void cByteVec::AppendFill(unsigned n, char c)
{
	if ((unsigned)(capEnd - end) < n)
	{
		unsigned a = (capEnd - begin) * 2;
		unsigned b = (end - begin) + n;
		Reserve(std::max(a, b));
	}
	std::fill(end, end + n, c);
	end += n;
}
#pragma code_seg()

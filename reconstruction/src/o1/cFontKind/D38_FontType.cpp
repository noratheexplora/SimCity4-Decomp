// flags: o1
// Font file type detection (names inferred): 1 = TrueType, 2 = Type 1,
// 4 = TrueType collection / OpenType; by extension, else by the file header.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct cIName { virtual void v0(); };
struct sStrQ : public cRZString { sStrQ(); };   // 0x00578390
int __cdecl f104PathB(const cIName *path, cIGZString *out);   // 0x00918417

struct cRZFileLocal
{
	char body[0x80];
	cRZFileLocal(const cIName *path);   // 0x00918C00
	~cRZFileLocal();                    // 0x00918C70
	bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	bool Read(void *data, uint32_t n);   // 0x00918382
	bool Close();                        // 0x009188A5
};

struct cStrBuf
{
	char *b, *e, *c;
	cStrBuf(uint32_t n, char v);                              // 0x008940A7
	
	uint32_t find(const char *s, uint32_t pos) const;                 // 0x00442850
	uint32_t find(const char *s, uint32_t pos, uint32_t n) const;     // 0x004427F0
};

class cFontKind
{
public:
	int Detect(const cIName *path);   // 0x0089433C
};

#pragma code_seg(".text$0089433C")
int cFontKind::Detect(const cIName *path)
{
	int r = 0;
	uint32_t z = 0;
	sStrQ s;
	f104PathB(path, &s);
	s.MakeLower();
	if ((const std::string &)s == ".ttf")
	{
		r = 1;
		goto done;
	}
	if ((const std::string &)s == ".ttc")
		goto four;
	if ((const std::string &)s == ".otf")
	{
four:
		r = 4;
tail:
		goto done;
	}
	if ((const std::string &)s == ".pfb")
	{
		r = 2;
		goto tail;
	}
	{
		cRZFileLocal f(path);
		if (f.Open(1, 2, 1))
		{
			cStrBuf buf(0x20, z);
			char *p = buf.b;
			if (f.Read(p, buf.e - p))
			{
				if (buf.find("%!PS", z) != (uint32_t)-1)
					r = 2;
				else if (buf.find("\000\001\000", z, 4) == 0)
					r = 1;
				else if (buf.find("ttcf", z) == 0)
					r = 4;
			}
			f.Close();
			if (p)
				RZSTLFree(p);
		}
	}
done:
	return r;
}
#pragma code_seg()

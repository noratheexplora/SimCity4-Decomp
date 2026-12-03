// flags: o1
// cRZOStream / cRZIStream / cRZNullOStream / cRZNullIStream constructors and
// scalar deleting destructors (Mac names; vtables 0x00AD1818, 0x00AD1878,
// 0x00AD18D8, 0x00AD1938; the 0x00AD1998 class is a further stream, name unknown).
// The vtable pointers are stored as raw addresses (these classes carry no
// declared virtual list here).
#include "gzcom.h"

struct cRZOStream
{
	void *vptr;
	uint32_t f4;
	bool f8;
	char pad9[3];
	uint32_t fc;
	cRZOStream(bool b);   // 0x0092BBDE
};
struct cRZIStream
{
	void *vptr;
	uint32_t f4;
	bool f8;
	char pad9[3];
	uint32_t fc;
	cRZIStream(bool b);   // 0x0092BC14
};
struct cRZNullOStream
{
	void *vptr;
	uint32_t f4;
	bool f8;
	char pad9[3];
	uint32_t fc;
	cRZNullOStream();     // 0x0092BC4A
	cRZNullOStream *SDel(unsigned flags);   // 0x0092BC5E
	void BaseDtor();      // 0x0092B62D
};
struct cRZNullIStream
{
	void *vptr;
	uint32_t f4;
	bool f8;
	char pad9[3];
	uint32_t fc;
	bool f10;
	cRZNullIStream();     // 0x0092BC80
	cRZNullIStream *SDel(unsigned flags);   // 0x0092BC97
	void BaseDtor();      // 0x0092B79F
};
struct sStreamC
{
	void *vptr;
	cRZNullOStream *SDel(unsigned flags);
	void BaseDtor();      // 0x0092B62D
};

#pragma code_seg(".text$0092BC4A")
cRZNullOStream::cRZNullOStream()
{
	f4 = 0;
	fc = 0;
	f8 = false;
	vptr = (void *)0xAD18D8;
}

#pragma code_seg(".text$0092BC5E")
cRZNullOStream *cRZNullOStream::SDel(unsigned flags)
{
	vptr = (void *)0xAD18D8;
	BaseDtor();
	if (flags & 1)
		delete this;
	return this;
}

#pragma code_seg(".text$0092BC80")
cRZNullIStream::cRZNullIStream()
{
	f4 = 0;
	fc = 0;
	f8 = false;
	vptr = (void *)0xAD1938;
	f10 = false;
}

#pragma code_seg(".text$0092BC97")
cRZNullIStream *cRZNullIStream::SDel(unsigned flags)
{
	vptr = (void *)0xAD1938;
	BaseDtor();
	if (flags & 1)
		delete this;
	return this;
}

#pragma code_seg()

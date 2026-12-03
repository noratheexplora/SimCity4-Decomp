// flags: o1
// Constructors and destructors of three small tree containers of the language
// utility class (names M40/M4C/M64 follow dec/f44_langutil_nm.cpp): the
// destructor clears the tree and releases the header node, the constructor
// forwards the (empty) comparator and allocator to the base initialiser.
#include "gzcom.h"

void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct sEmpty131 { };

struct M40
{
	M40();
	~M40();
	void *header;           // +0
	uint32_t size;          // +4
	void Clear40();         // 0x00894784
	void Init893F9C(const sEmpty131 &, const sEmpty131 &);
};
struct M4C
{
	M4C();
	~M4C();
	void *header;
	uint32_t size;
	void Clear4C();         // 0x008947AD
	void Init893FC6(const sEmpty131 &, const sEmpty131 &);
};
struct M64
{
	M64();
	~M64();
	void *header;
	uint32_t size;
	void Clear64();         // 0x008947D6
	void Init94CB61(const sEmpty131 &, const sEmpty131 &);
};

#pragma code_seg(".text$00894DC7")
M40::~M40()
{
	Clear40();
	if (header)
		RZSTLFree(header);
}
#pragma code_seg(".text$00894DDE")
M4C::~M4C()
{
	Clear4C();
	if (header)
		RZSTLFree(header);
}
#pragma code_seg(".text$00894DF5")
M64::~M64()
{
	Clear64();
	if (header)
		RZSTLFree(header);
}
#pragma code_seg()

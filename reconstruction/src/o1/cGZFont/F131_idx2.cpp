// flags: o1
// Initialiser of a small record: six zeroed dwords followed by an embedded
// record index (names inferred).
#include "gzcom.h"

class tRecordIndex
{
public:
	tRecordIndex();     // 0x00969AD5
	char d[0x18];
};

class sLayoutIdx
{
public:
	uint32_t f0, f4, f8, fc, f10, f14;
	tRecordIndex idx;
	sLayoutIdx *Init();      // 0x00899A89
};

#pragma code_seg(".text$00899A89")
sLayoutIdx *sLayoutIdx::Init()
{
	f0 = 0;
	f4 = 0;
	f8 = 0;
	fc = 0;
	f10 = 0;
	f14 = 0;
	idx.tRecordIndex::tRecordIndex();
	return this;
}
#pragma code_seg()

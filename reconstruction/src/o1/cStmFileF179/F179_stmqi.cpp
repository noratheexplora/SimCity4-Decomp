// flags: o1
// Interface look-up of the file reader behind vtable 0x00AD7520 (slot 0, the
// raw/wave sound file readers of SndWaveReader.cpp). The two identical
// branches reproduce the original's block order (failure block last).
#include "gzcom.h"

class cStmFileF179
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

#pragma code_seg(".text$0096AD83")
bool cStmFileF179::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1)
		*out = this;
	else if (iid == 0x3AFD825F)
		*out = this;
	else
		return false;
	AddRef();
	return true;
}

#pragma code_seg()

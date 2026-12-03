// flags: o1
// RZStatics: global accessors of the framework.
#include "gzcom.h"

class cIGZFramework;

class cGZFramework
{
public:
	static cGZFramework *mpFramework;   // 0x00B540AC
};

#pragma code_seg(".text$008793EC")
cIGZFramework *RZGetFramework()
{
	return reinterpret_cast<cIGZFramework *>(cGZFramework::mpFramework);
}

#pragma code_seg()

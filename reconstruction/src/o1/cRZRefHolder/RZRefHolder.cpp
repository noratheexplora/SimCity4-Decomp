// flags: o1
// 0x0093619B: releases the interface a holder points to, ignoring exceptions
// (built with try/catch but without unwinding). The holder's class is not
// known.
#include "gzcom.h"

class cRZRefHolder
{
public:
	void ReleaseQuiet();
	cIGZUnknown *p;
};

#pragma code_seg(".text$0093619B")
void cRZRefHolder::ReleaseQuiet()
{
	if (p)
	{
		try
		{
			p->Release();
		}
		catch (...)
		{
		}
	}
}

#pragma code_seg()

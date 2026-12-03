// flags: o1
// Smart pointer whose destructor swallows exceptions thrown by Release (name inferred).
#include "gzcom.h"

class DBPtr
{
public:
	~DBPtr();   // 0x00993972
	cIGZUnknown *p;
};

#pragma code_seg(".text$00993972")
DBPtr::~DBPtr()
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

// flags: o1
#include "gzcom.h"
// Scalar deleting destructors: the base destructor, then operator delete
// when bit 0 of the flag is set. Class names are placeholders.

class DelWrapA
{
public:
	void Dtor9D2D91();   // 0x009D2D91
	DelWrapA *DeleteFlagged(uint32_t flags);   // 0x009D31F3
};

class DelWrapB
{
public:
	void Dtor9D6620();   // 0x009D6620
	DelWrapB *DeleteFlagged(uint32_t flags);   // 0x009D671F
};

class DelWrapC
{
public:
	void Dtor9D7BD5();   // 0x009D7BD5
	DelWrapC *DeleteFlagged(uint32_t flags);   // 0x009D7BB9
};

#pragma code_seg(".text$009D31F3")
DelWrapA *DelWrapA::DeleteFlagged(uint32_t flags)
{
	Dtor9D2D91();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$009D671F")
DelWrapB *DelWrapB::DeleteFlagged(uint32_t flags)
{
	Dtor9D6620();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$009D7BB9")
DelWrapC *DelWrapC::DeleteFlagged(uint32_t flags)
{
	Dtor9D7BD5();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg()

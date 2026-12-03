#include "gzcom.h"
// Scalar deleting destructors (padded region): base destructor, then operator delete.

class DelWrapD
{
public:
	void Dtor9DC7B0();   // 0x009DC7B0
	DelWrapD *DeleteFlagged(uint32_t flags);   // 0x009DCA60
};


class DelWrapE
{
public:
	void Dtor9DC7D0();   // 0x009DC7D0
	DelWrapE *DeleteFlagged(uint32_t flags);   // 0x009DCA80
};


class DelWrapF
{
public:
	void Dtor9DC7F0();   // 0x009DC7F0
	DelWrapF *DeleteFlagged(uint32_t flags);   // 0x009DCAA0
};


#pragma code_seg(".text$009DCA60")
DelWrapD *DelWrapD::DeleteFlagged(uint32_t flags)
{
	Dtor9DC7B0();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$009DCA80")
DelWrapE *DelWrapE::DeleteFlagged(uint32_t flags)
{
	Dtor9DC7D0();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg(".text$009DCAA0")
DelWrapF *DelWrapF::DeleteFlagged(uint32_t flags)
{
	Dtor9DC7F0();
	if (flags & 1)
		operator delete(this);
	return this;
}

#pragma code_seg()

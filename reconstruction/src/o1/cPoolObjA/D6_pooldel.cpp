// flags: o1
// Scalar-deleting destructors of two multiply-inherited classes whose operator delete
// pushes the block onto a per-class free list (head at 0xB17A10 / 0xB17A20).
typedef unsigned int uint32_t;

extern void *gPoolHeadA;   // 0x00B17A10
extern void *gPoolHeadB;   // 0x00B17A20

struct cPoolObjA
{
	void DtorBody();   // 0x0096DAA5
	cPoolObjA *DeletingDtor(uint32_t flags);
};
struct cPoolObjB
{
	void DtorBody();   // 0x0096F33D
	cPoolObjB *DeletingDtor(uint32_t flags);
};

#pragma code_seg(".text$0096E8F5")
cPoolObjA *cPoolObjA::DeletingDtor(uint32_t flags)
{
	DtorBody();
	if (flags & 1)
	{
		if (this)
		{
			*(void **)this = gPoolHeadA;
			gPoolHeadA = this;
		}
	}
	return this;
}

#pragma code_seg(".text$0096F6E9")
cPoolObjB *cPoolObjB::DeletingDtor(uint32_t flags)
{
	DtorBody();
	if (flags & 1)
	{
		if (this)
		{
			*(void **)this = gPoolHeadB;
			gPoolHeadB = this;
		}
	}
	return this;
}

#pragma code_seg()

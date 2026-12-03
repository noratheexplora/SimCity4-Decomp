// flags: o1
// Two allocation wrappers (0x009746BE, 0x009746D3): each asks the global
// pool at 0x00B62608 for 4 bytes per element (0x009746BE) or 12 bytes per
// element (0x009746D3). The wrappers ignore their own object.
typedef unsigned int uint32_t;

class h13PoolBlock
{
public:
	void *Alloc(uint32_t bytes);   // 0x005B9FC0
};

class h13PoolUser
{
public:
	void *AllocPtrs(uint32_t count);
	void *AllocRecords(uint32_t count);
};

#pragma code_seg(".text$009746BE")
void *h13PoolUser::AllocPtrs(uint32_t count)
{
	return ((h13PoolBlock *)0x00B62608)->Alloc(count * 4);
}

#pragma code_seg(".text$009746D3")
void *h13PoolUser::AllocRecords(uint32_t count)
{
	return ((h13PoolBlock *)0x00B62608)->Alloc(count * 12);
}

#pragma code_seg()

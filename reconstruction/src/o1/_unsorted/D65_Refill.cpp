// flags: o1
// Two unoptimised helpers from the STLport/CRT part of the range (built without /O1).
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);   // 0x00A800C8

#pragma optimize("sg", off)

// STLport node allocator refill (the __node_alloc<true,0> class's _S_refill, member of a template; the free
// lists are at 0x00BAC150, _S_chunk_alloc is 0x009DC810)
union NodeObj147
{
	NodeObj147 *link;
	char client[1];
};
extern NodeObj147 *volatile FreeList147[16];                    // 0x00BAC150
char *__cdecl ChunkAlloc147(unsigned size, int &nobjs);          // 0x009DC810

#pragma code_seg(".text$009DCCA0")
void *__cdecl Refill147(unsigned __n)
{
	int __nobjs = 20;
	__n = (__n + 7) & ~7u;
	char *__chunk = ChunkAlloc147(__n, __nobjs);
	NodeObj147 *volatile *__my_free_list;
	NodeObj147 *__result;
	NodeObj147 *__current_obj;
	NodeObj147 *__next_obj;
	int __i;
	if (1 == __nobjs)
		return __chunk;
	__my_free_list = FreeList147 + ((__n - 1) >> 3);
	__result = (NodeObj147 *)__chunk;
	*__my_free_list = __next_obj = (NodeObj147 *)(__chunk + __n);
	for (__i = 1;; __i++)
	{
		__current_obj = __next_obj;
		__next_obj = (NodeObj147 *)((char *)__next_obj + __n);
		if (__nobjs - 1 == __i)
		{
			__current_obj->link = 0;
			break;
		}
		else
			__current_obj->link = __next_obj;
	}
	return __result;
}

#pragma optimize("", on)
#pragma code_seg()

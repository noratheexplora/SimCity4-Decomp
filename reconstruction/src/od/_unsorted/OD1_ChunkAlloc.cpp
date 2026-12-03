// flags: od
// STLport 4.6.0 __node_alloc::_S_chunk_alloc (stl/_alloc.c), built /Od in the original.
// Under /Od, cl 7.1 assigns stack slots by identifier name (a symbol hash table walked
// bucket by bucket, newest declaration first within a bucket), so the locals keep
// STLport's own names and declaration order: d14_od_nm.cpp had the same code with
// other names and a 26-line slot diff.
struct d14NodeObj { d14NodeObj *link; };
struct d14NodeAlloc
{
	static char *_S_start_free;                 // 0x00BAC148
	static char *_S_end_free;                   // 0x00BAC144
	static unsigned _S_heap_size;               // 0x00BAC140
	static d14NodeObj *volatile _S_free_list[16];   // 0x00BAC150
	static char *ChunkAlloc(unsigned size, int &nobjs);
};
void *__cdecl d14StlNew(unsigned);   // 0x009DC760

#pragma code_seg(".text$009DC810")
char *d14NodeAlloc::ChunkAlloc(unsigned _p_size, int &__nobjs)
{
	char *__result;
	unsigned __total_bytes = _p_size * __nobjs;
	unsigned __bytes_left = _S_end_free - _S_start_free;
	if (__bytes_left >= __total_bytes)
	{
		__result = _S_start_free;
		_S_start_free += __total_bytes;
		return __result;
	}
	else if (__bytes_left >= _p_size)
	{
		__nobjs = (int)(__bytes_left / _p_size);
		__total_bytes = _p_size * __nobjs;
		__result = _S_start_free;
		_S_start_free += __total_bytes;
		return __result;
	}
	else
	{
		unsigned __bytes_to_get = 2 * __total_bytes + (((_S_heap_size >> 4) + 7) & ~7u);
		if (__bytes_left > 0)
		{
			d14NodeObj *volatile *__my_free_list = _S_free_list + ((__bytes_left - 1) >> 3);
			((d14NodeObj *)_S_start_free)->link = *__my_free_list;
			*__my_free_list = (d14NodeObj *)_S_start_free;
		}
		_S_start_free = (char *)d14StlNew(__bytes_to_get);
		if (0 == _S_start_free)
		{
			unsigned __i;
			d14NodeObj *volatile *__my_free_list;
			d14NodeObj *__p;
			__i = _p_size;
			for (; __i <= 128u; __i += 8u)
			{
				__my_free_list = _S_free_list + ((__i - 1) >> 3);
				__p = *__my_free_list;
				if (0 != __p)
				{
					*__my_free_list = __p->link;
					_S_start_free = (char *)__p;
					_S_end_free = _S_start_free + __i;
					return ChunkAlloc(_p_size, __nobjs);
				}
			}
			_S_end_free = 0;
			_S_start_free = (char *)d14StlNew(__bytes_to_get);
		}
		_S_heap_size += __bytes_to_get;
		_S_end_free = _S_start_free + __bytes_to_get;
		return ChunkAlloc(_p_size, __nobjs);
	}
}
#pragma code_seg()

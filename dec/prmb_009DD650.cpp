// NM 009DCD50 d14CopyChars: orig 87 B, ours 87 B, ~14 diff lines; /Od slot order (tags at -1/-2, n -8, d -0xc, f -0x10): #pragma optimize allocates by use count instead of declaration order
// NM 009DCE00 d14CopyChars3: orig 99 B; same copy loop with three empty-tag copies, same slot-order problem
// NM 009DCFF0 d14Str::RangeInit: orig 100 B; /Od string range init (allocate n+1, copy, NUL), same slot-order problem
// NM 009DD650 d14Str2::Assign(first,last): orig 142 B; /Od string::assign(first,last), compiles, slot order differs
// NM 009DC810 d14NodeAlloc::ChunkAlloc: orig 427 B, ours 427 B, 26 diff lines; STLport 4.6 __node_alloc::_S_chunk_alloc built /Od, inner-loop local slot order (i -0x20, p -0x1c, mfl -0x18) differs
// d14: /Od-built STLport helpers (compiled with #pragma optimize("", off); the original object was built with /Od)
struct d14Tag { char c; };
#pragma optimize("", off)
#pragma code_seg(".text$009DCD50")
char *__cdecl d14CopyChars(const char *first, const char *last, char *dest)
{
	d14Tag t2;
	d14Tag t1;
	int n;
	char *d;
	const char *f;
	t2 = t1;
	d = dest;
	f = first;
	for (n = (int)(last - f); n > 0; --n)
	{
		*d = *f;
		++f;
		++d;
	}
	return d;
}

#pragma code_seg(".text$009DCE00")
char *__cdecl d14CopyChars3(const char *first, const char *last, char *dest)
{
	d14Tag t3, t2, t1;
	int n;
	char *d;
	const char *f;
	t1 = t3;
	t2 = t3;
	t3 = t2;
	d = dest;
	f = first;
	for (n = (int)(last - f); n > 0; --n)
	{
		*d = *f;
		++f;
		++d;
	}
	return d;
}

struct d14Str
{
	char *start;
	char *finish;
	void Alloc(int n);                   // 0x00407E50
	void RangeInit(const char *first, const char *last);
};
char *__cdecl d14Uninit(const char *, const char *, char *);   // 0x00407A50

#pragma code_seg(".text$009DCFF0")
void d14Str::RangeInit(const char *first, const char *last)
{
	d14Tag t1, t2;
	int n;
	t2 = t1;
	n = (int)(last - first);
	Alloc(n + 1);
	finish = d14Uninit(first, last, start);
	*finish = 0;
}

struct d14Str2
{
	char *start;
	char *finish;
	void Erase(char *a, char *b);                              // 0x00407E10
	void Append(const char *a, const char *b, d14Tag);         // 0x009DD2B0 (the /Od append, 0xc bytes of args)
	d14Str2 &Assign(const char *first, const char *last, d14Tag tag);
};
void __cdecl d14CharAssign(char *dst, const char *src);       // 0x00407A80

#pragma code_seg(".text$009DD650")
d14Str2 &d14Str2::Assign(const char *first, const char *last, d14Tag t)
{
    char *cur = start;
    while (first != last && cur != finish)
    {
        d14CharAssign(cur, first);
        ++first, ++cur;
    }
    if (first == last)
    {
        char *e = finish;
        Erase(cur, e);
    }
    else
    {
        d14Tag t2 = t;
        Append(first, last, t2);
    }
    return *this;
}


struct d14NodeObj { d14NodeObj *link; };
struct d14NodeAlloc
{
	static char *_S_start_free;                 
	static char *_S_end_free;                   
	static unsigned _S_heap_size;               
	static d14NodeObj *volatile _S_free_list[16];   
	static char *ChunkAlloc(unsigned size, int &nobjs);
};
void *__cdecl d14StlNew(unsigned);   

#pragma code_seg(".text$009DC810")
char *d14NodeAlloc::ChunkAlloc(unsigned p_size, int &nobjs)
{
	char *result;
	unsigned total_bytes = p_size * nobjs;
	unsigned bytes_left = _S_end_free - _S_start_free;
	if (bytes_left >= total_bytes)
	{
		result = _S_start_free;
		_S_start_free += total_bytes;
		return result;
	}
	else if (bytes_left >= p_size)
	{
		nobjs = (int)(bytes_left / p_size);
		total_bytes = p_size * nobjs;
		result = _S_start_free;
		_S_start_free += total_bytes;
		return result;
	}
	else
	{
		unsigned bytes_to_get = 2 * total_bytes + (((_S_heap_size >> 4) + 7) & ~7u);
		if (bytes_left > 0)
		{
			d14NodeObj *volatile *my_free_list = _S_free_list + ((bytes_left - 1) >> 3);
			((d14NodeObj *)_S_start_free)->link = *my_free_list;
			*my_free_list = (d14NodeObj *)_S_start_free;
		}
		_S_start_free = (char *)d14StlNew(bytes_to_get);
		if (0 == _S_start_free)
		{
			unsigned i;
			d14NodeObj *p;
			d14NodeObj *volatile *my_free_list;
			i = p_size;
			for (; i <= 128u; i += 8u)
			{
				my_free_list = _S_free_list + ((i - 1) >> 3);
				p = *my_free_list;
				if (0 != p)
				{
					*my_free_list = p->link;
					_S_start_free = (char *)p;
					_S_end_free = _S_start_free + i;
					return ChunkAlloc(p_size, nobjs);
				}
			}
			_S_end_free = 0;
			_S_start_free = (char *)d14StlNew(bytes_to_get);
		}
		_S_heap_size += bytes_to_get;
		_S_end_free = _S_start_free + bytes_to_get;
		return ChunkAlloc(p_size, nobjs);
	}
}
#pragma code_seg()
#pragma optimize("", on)
#pragma code_seg()

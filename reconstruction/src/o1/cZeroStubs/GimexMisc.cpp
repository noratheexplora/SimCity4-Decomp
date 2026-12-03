// flags: o1
// Small helpers at the end of the Gimex codec block (0x90CD3D-0x90CFFF): the
// stream callbacks Gimex is given, a heap shim and the STL heap functions.
#include <windows.h>
#include <string.h>
#include <new>
#include <stdlib.h>
#include "gzcom.h"

struct cRZSTLHeap
{
	void *Alloc(unsigned n);
	void Free(void *p);
};

class cIGimexStream
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual unsigned v05();
	virtual void v06();
	virtual unsigned v07();
	virtual void v08();
	virtual void v09();
	virtual void v10();
	virtual unsigned v11(unsigned x);
	virtual unsigned v12(unsigned x);
	virtual void v13();
	virtual void v14();
	virtual void v15(void *buf, int *count);
	virtual void v16();
	virtual void v17(void *buf, int *count);
};

#pragma code_seg(".text$0090CD3D")
void *__stdcall Gimex_Alloc(unsigned n)
{
	return operator new[](n);
}

#pragma code_seg(".text$0090CD4A")
bool __stdcall Gimex_Free(void *p)
{
	operator delete[](p);
	return true;
}

#pragma code_seg(".text$0090CD59")
unsigned __stdcall Gimex_StreamV5(cIGimexStream *s)
{
	return s->v05();
}

#pragma code_seg(".text$0090CDB3")
int __stdcall Gimex_Seek(cIGimexStream *s, unsigned pos, int whence)
{
	return s->v12(pos) == pos;
}

#pragma code_seg(".text$0090CDCC")
unsigned __int64 __stdcall Gimex_Tell(cIGimexStream *s)
{
	return s->v07();
}

#pragma code_seg(".text$0090CDDA")
unsigned __int64 __stdcall Gimex_Close(cIGimexStream *s)
{
	return s->v11(0);
}

#pragma code_seg(".text$0090CF72")
void *__cdecl Gimex_HeapAlloc(unsigned n)
{
	return HeapAlloc(GetProcessHeap(), 0, n);
}

#pragma code_seg(".text$0090CF86")
int __cdecl Gimex_HeapFree(void *p)
{
	return HeapFree(GetProcessHeap(), 0, p);
}

// the file-info record the library fills in (size 0x100)
struct GimexInfo
{
	unsigned magic;          // +0x00 'NULL'
	unsigned size;           // +0x04
	unsigned version;        // +0x08
	unsigned low : 12;       // +0x0C
	unsigned kind : 4;
	unsigned high : 16;
	unsigned pad10;
	unsigned field14;
	unsigned field18;
	unsigned field1C;
	char pad20[0x7C - 0x20];
	char author[0x20];       // +0x7C
	char version2[8];        // +0x9C
	char name1[8];           // +0xA4
	char name2[0x10];        // +0xAC
	char name3[0x44];        // +0xBC
};

#pragma code_seg(".text$0090CDEA")
GimexInfo *Gimex_NewInfo()
{
	GimexInfo *info = (GimexInfo *)operator new(0x100);
	if (info)
	{
		memset(info, 0, 0x100);
		info->field14 = 0;
		info->field1C = 0;
		info->low = 0;
		info->kind = 1;
		info->magic = 0x4E554C4C;
		info->size = 0x100;
		info->version = 0x159;
		info->field18 = 100;
		strcpy(info->author, "Colin Andrews");
		strcpy(info->version2, "0");
		strcpy(info->name1, "Null");
		strcpy(info->name2, "Not");
		strcpy(info->name3, "Not Gimex");
	}
	return info;
}

// ring-linked blocks of the framework's message pool (names inferred)
struct cPoolNode
{
	cPoolNode *next;     // +0x00
	cPoolNode *prev;     // +0x04
	void *data;          // +0x08
	unsigned count;      // +0x0C (use count in the top bits)
};

class cPoolRing
{
public:
	virtual void P00();
	virtual void P01();
	virtual cPoolNode *NewNode();       // allocates a fresh node
	void *TakeBlock();                  // 0x0090CF9A
	void ReturnBlock(cPoolNode *node);  // 0x0090CFF9
private:
	cPoolNode *current;        // +0x04
	cPoolNode *used;           // +0x08
};

#pragma code_seg(".text$0090CF9A")
void *cPoolRing::TakeBlock()
{
	cPoolNode *n = current;
	if (n == n->prev)
	{
		cPoolNode *added = NewNode();
		cPoolNode *c = current;
		cPoolNode *p = c->prev;
		p->next = added;
		c->prev = added;
		added->next = c;
		added->prev = p;
		current = added;
	}
	cPoolNode *prev = n->prev;
	cPoolNode *next = n->next;
	prev->next = next;
	next->prev = prev;
	current = prev;
	n->count += 0x40000000;
	cPoolNode *u = used;
	if (!u)
	{
		n->prev = n;
		n->next = n;
	}
	else
	{
		cPoolNode *last = u->prev;
		n->next = u;
		n->prev = last;
		last->next = n;
		u->prev = n;
	}
	used = n;
	return current->data;
}

#pragma code_seg(".text$0090CFF9")
void cPoolRing::ReturnBlock(cPoolNode *n)
{
	n->count += 0xC0000000;
	cPoolNode *prev = n->prev;
	cPoolNode *next = n->next;
	prev->next = next;
	next->prev = prev;
	if (used == n)
	{
		if (prev == n)
			prev = 0;
		used = prev;
	}
	cPoolNode *c = current;
	cPoolNode *cp = c->prev;
	n->next = c;
	n->prev = cp;
	c->prev = n;
	cp->next = n;
}

// the framework's message pool (blocks carry a 4-byte header: pool index in
// the top byte, block size below)
class cPoolBlockSource
{
public:
	virtual void B00();
	virtual void FreeBlock(void *block);
};

class cRZMessagePool
{
public:
	void *Alloc(unsigned size);   // 0x005B9FC0
	void Free(void *p);           // 0x00505190
	void *Realloc(void *oldPtr, unsigned newSize);   // 0x0090CEA3
private:
	char pad[0x6C];
	cPoolBlockSource *sources[9];   // +0x6C
};

#pragma code_seg(".text$0090CEA3")
void *cRZMessagePool::Realloc(void *oldPtr, unsigned newSize)
{
	if (newSize)
	{
		void *newPtr = Alloc(newSize);
		if (oldPtr)
		{
			unsigned *hdr = (unsigned *)oldPtr - 1;
			unsigned h = *hdr;
			unsigned index = h >> 24;
			unsigned oldSize = (h & (index < 9 ? 0x00FFFFFF : 0x7FFFFFFF)) - 4;
			memcpy(newPtr, oldPtr, oldSize < newSize ? oldSize : newSize);
			if (index < 9)
				sources[index]->FreeBlock(hdr);
			else
				free(hdr);
		}
		return newPtr;
	}
	if (oldPtr)
		Free(oldPtr);
	return 0;
}

// a reference-counted wrapper that owns a pool at +8
class cRZMessagePoolService
{
public:
	virtual void S0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void *Realloc(void *oldPtr, unsigned newSize);   // 0x0090CF2B
private:
	uint32_t pad04;
	cRZMessagePool pool;   // +0x08
};

#pragma code_seg(".text$0090CF2B")
void *cRZMessagePoolService::Realloc(void *oldPtr, unsigned newSize)
{
	AddRef();
	void *result = pool.Realloc(oldPtr, newSize);
	Release();
	return result;
}

// do-nothing interface methods that return 0 (they sit in the vtable of the
// persistence DB segment classes; kept as plain members here)
struct cZeroStubs
{
	uint32_t Zero8(void *a, void *b);                  // 0x0090CE94
	uint32_t Zero16(int a, int b, int c, int d);       // 0x0090CE99
	uint32_t Zero4(int a);                             // 0x0090CE9E
};

#pragma code_seg(".text$0090CE94")
uint32_t cZeroStubs::Zero8(void *a, void *b)
{
	return 0;
}

#pragma code_seg(".text$0090CE99")
uint32_t cZeroStubs::Zero16(int a, int b, int c, int d)
{
	return 0;
}

#pragma code_seg(".text$0090CE9E")
uint32_t cZeroStubs::Zero4(int a)
{
	return 0;
}

#pragma code_seg()

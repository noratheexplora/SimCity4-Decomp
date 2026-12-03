// flags: o1
// Releases the five owned pointers of an unnamed framework object (names
// inferred). Pointers at +8, +4 and +0x10 are released through helpers that
// take a scratch slot; +0xC is a file-local object (destructor then free).
#include "gzcom.h"

void RZFreeF83(void *p);                    // 0x005E5620

void h6Rel8(void *p, void **scratch);       // 0x0089F3E6
void h6Rel4(void *p, void **scratch);       // 0x0089CABE
void h6Rel10(void *p, void **scratch);      // 0x0089AE0C
void h6Rel0(void *p);                       // 0x0089A8A7

class h6FL
{
public:
	~h6FL();                                // 0x00918C70
};

class h6Big
{
public:
	void *p0;         // +0
	void *p4;         // +4
	void *p8;         // +8
	h6FL *pc;         // +0xC
	void *p10;        // +0x10
	bool ClearAll();  // 0x008976A4
};

#pragma code_seg(".text$008976A4")
bool h6Big::ClearAll()
{
	void *t = 0;
	if (p8)
	{
		h6Rel8(p8, &t);
		p8 = 0;
	}
	if (p4)
	{
		h6Rel4(p4, &t);
		p4 = 0;
	}
	if (p10)
	{
		h6Rel10(p10, &t);
		p10 = 0;
	}
	h6FL *q = pc;
	if (q)
	{
		q->~h6FL();
		RZFreeF83(q);
		pc = 0;
	}
	if (p0)
	{
		h6Rel0(p0);
		p0 = 0;
	}
	return true;
}

void RZSTLFree(void *p);                    // 0x0090CF63

class h6LstD
{
public:
	void Free1();                           // 0x00897C5F
};

class h6Obj : public h6Big
{
public:
	void *p14;        // +0x14
	uint32_t pad[4];
	h6LstD m28;       // +0x28
	void Release();   // 0x00897E36
};

#pragma code_seg(".text$00897E36")
void h6Obj::Release()
{
	ClearAll();
	m28.Free1();
	void *p = p14;
	if (p)
		RZSTLFree(p);
}
#pragma code_seg()

// flags: o1
// cStmX_0096BD94 (name as in SndStream4.cpp; vtable 0x00AD7670, 23 slots): constructor
// (0x0096BD94) and destructor (0x0096BC5C, deleting 0x0096BDE7).
#include <string.h>
#include "gzcom.h"
void RZMemSet_0096BD94(void *dst, unsigned char value, unsigned int count);   // 0x0090FFB1

class cIOut_0096BD94 : public cIGZUnknown
{
public:
	virtual void u3_0096BD94(); virtual void u4_0096BD94();
	virtual void Sig5_0096BD94();    // +0x14
};
class cISink_0096BD94 : public cIGZUnknown
{
public:
	virtual void u3_0096BD94();
};

template <class T> struct cRefHand_0096BD94
{
	cRefHand_0096BD94() : p(0) {}
	~cRefHand_0096BD94()
	{
		if (p)
			p->Release();
	}
	cRefHand_0096BD94 &Assign(T *q);   // 0x005447B0
	T *p;
};
template <class T> struct cRefHand2_0096BD94
{
	cRefHand2_0096BD94() : p(0) {}
	~cRefHand2_0096BD94()
	{
		if (p)
			p->Release();
	}
	cRefHand2_0096BD94 &Assign(T *q);   // 0x0094909A
	T *p;
};

struct cTri_0096BD94 { cTri_0096BD94(uint32_t a,uint32_t b,uint32_t c):x0c(a),x10(b),x14(c){} uint32_t x0c,x10,x14; };
struct cStmBase_0096BD94
{
	cStmBase_0096BD94() : pad04_0096BD94(0), flag8_0096BD94(0) {}
	uint32_t pad04_0096BD94;
	uint32_t flag8_0096BD94;                      // +8
};

class cStmX_0096BD94 : public cStmBase_0096BD94
{
public:
	cStmX_0096BD94(uint32_t a, uint32_t b, uint32_t c);   // 0x0096BD94
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v3(); virtual void v4(); virtual void v5_0096BD94();
	virtual bool GetTriple_0096BD94(uint32_t *p);
	virtual bool v7_0096BD94();
	virtual void v8_0096BD94();
	virtual bool IsOpened_0096BD94();
	virtual void v10_0096BD94(); virtual void v11_0096BD94(); virtual void v12_0096BD94(); virtual void v13_0096BD94();
	virtual uint32_t Read(void *dst, uint32_t n);
	virtual bool Rewind_0096BD94();
	virtual uint8_t *BlobPtr_0096BD94();
	virtual bool IsReady_0096BD94();
	virtual bool SetReady_0096BD94(bool b);
	virtual void v19_0096BD94();
	virtual void v20_0096BD94();
	virtual ~cStmX_0096BD94();
	virtual void v22_0096BD94();

	cTri_0096BD94 t;             // +0xC..+0x14
	cRefHand_0096BD94<cISink_0096BD94> sink;               // +0x18
	cRefHand2_0096BD94<cIOut_0096BD94> out;                // +0x1C
	bool f20;
	bool f21_0096BD94;
	uint8_t pad22[2];
	uint32_t size;                       // +0x24
	uint32_t pos;                        // +0x28
	uint8_t blob[0x14];                  // +0x2C
	bool opened_0096BD94;                         // +0x40
	uint8_t pad41[3];
	char *buf;                           // +0x44
};

#pragma code_seg(".text$0096BD94")
cStmX_0096BD94::cStmX_0096BD94(uint32_t a, uint32_t b, uint32_t c) : t(a,b,c), f20(false), f21_0096BD94(false), size(0), pos(0), opened_0096BD94(false), buf(0)
{
	RZMemSet_0096BD94(blob, 0, sizeof(blob));
}

#pragma code_seg()
// submitted: e1-b; model claude-fable-5-2

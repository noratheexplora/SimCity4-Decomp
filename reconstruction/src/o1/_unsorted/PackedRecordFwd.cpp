// flags: o1
// Small forwarding methods of a packed-file DB record: it wraps a cRZFile (stand-in
// interface below) at +0x48 (or +0x44 in the sibling class), usable while open and
// depending on the access mode. Names inferred.
#include "gzcom.h"

struct tFileI
{
	virtual bool Q(uint32_t iid, void **out);
	virtual uint32_t A();
	virtual uint32_t R();
	virtual bool Open(uint32_t a, uint32_t b, uint32_t c);
	virtual bool IsOpen();
	virtual bool Close();
	virtual int Position();
	virtual int Length();
	virtual bool SetLength(uint32_t n);
	virtual int SeekToBegin();
	virtual int SeekToEnd();
	virtual int SeekToRelative(int n);
	virtual int SeekToPosition(int n);
	virtual int Seek(int n, int mode);
	virtual bool Read(void *data, uint32_t n);
	virtual bool ReadWithCount(void *data, uint32_t &n);
	virtual bool Write(const void *data, uint32_t n);
	virtual bool WriteWithCount(const void *data, uint32_t &n);
	virtual bool Flush();
};

struct tRec48
{
	char pad[0x44];
	bool open44;
	tFileI &F() { return *(tFileI *)((char *)this + 0x48); }
	char pad2[0x148 - 0x45];
	int mode148;
	int Length();
	bool Read(void *data, uint32_t n);
	bool Write(const void *data, uint32_t n);
	uint32_t ReadCount(void *data, uint32_t n);
	uint32_t WriteCount(const void *data, uint32_t n);
	void Flush();
	bool GetPosition(uint32_t *out);
};

#pragma code_seg(".text$0097954B")
int tRec48::Length()
{
	if (open44)
		return F().Length();
	return -1;
}

#pragma code_seg(".text$00979630")
void tRec48::Flush()
{
	if (open44 && mode148 != 1)
		F().Flush();
}

#pragma code_seg(".text$00979698")
bool tRec48::GetPosition(uint32_t *out)
{
	if (!open44)
	{
		*out = 0;
		return false;
	}
	*out = F().Position();
	return true;
}

struct tRec44
{
	char pad[0x40];
	bool open40;
	tFileI &F() { return *(tFileI *)((char *)this + 0x44); }
	char pad2[0x144 - 0x41];
	int mode144;
	int Position();
	bool SeekPos(int n);
	bool SeekRel(int n);
};

#pragma code_seg(".text$0097955D")
int tRec44::Position()
{
	if (open40)
		return F().Position();
	return -1;
}

#pragma code_seg()

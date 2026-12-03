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

// Both records test "open" first and then the access mode. The original puts the
// `return false` block right after the first test; cl 7.1 reproduces that layout
// only when the body sits in an endless loop: for (;;) { ...; return x; }
struct tRec48
{
	char pad[0x44];
	bool open44;
	tFileI &F() { return *(tFileI *)((char *)this + 0x48); }
	char pad2[0x148 - 0x45];
	int mode148;
	bool Read(void *data, uint32_t n);
	bool Write(const void *data, uint32_t n);
};

struct tRec44
{
	char pad[0x40];
	bool open40;
	tFileI &F() { return *(tFileI *)((char *)this + 0x44); }
	char pad2[0x144 - 0x41];
	int mode144;
	bool SeekPos(int n);
	bool SeekRel(int n);
};

#pragma code_seg(".text$0097956F")
bool tRec48::Read(void *data, uint32_t n)
{
	for (;;)
	{
		if (!open44)
			return false;
		if (mode148 != 1)
			return false;
		bool r = F().Read(data, n) != 0;
		return r;
	}
}

#pragma code_seg(".text$0097959A")
bool tRec48::Write(const void *data, uint32_t n)
{
	for (;;)
	{
		if (!open44)
			return false;
		if (mode148 != 3 && mode148 != 2)
			return false;
		bool r = F().Write(data, n) != 0;
		return r;
	}
}

#pragma code_seg(".text$00979648")
bool tRec44::SeekPos(int n)
{
	for (;;)
	{
		if (!open40)
			return false;
		if (mode144 != 1)
			return false;
		bool r = F().SeekToPosition(n) != -1;
		return r;
	}
}

#pragma code_seg(".text$00979670")
bool tRec44::SeekRel(int n)
{
	for (;;)
	{
		if (!open40)
			return false;
		if (mode144 != 1)
			return false;
		bool r = F().SeekToRelative(n) != -1;
		return r;
	}
}
#pragma code_seg()

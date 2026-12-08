// flags: o1
// NEAR MISS 0x00934A6E Log3: this variant (explicit blocks with return) is 365 bytes; the original has no vptr store after the group-string dtor in the queue branches (7 bytes). The temporary variant (f146_nm_log3b.cpp) is 358 bytes (same size) but unlocks after the temp dtor.
// Logger service (inferred cF99LogP): message entry with the cross-thread and
// re-entrancy queues, and the queued-message record sLogMsg.
#include <string.h>
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

typedef unsigned int u32;

struct sLogMsg
{
	cRZString group;
	u32 level;
	cRZString text;
	sLogMsg(const char *g, u32 l, const char *t);   // 0x00933F85
};

struct cLogList
{
	void *hdr;
	void push_back(const sLogMsg &m);   // 0x009348CE
	void pop_front();                   // 0x009345A2
	bool empty() const { return *(void **)hdr == hdr; }
	sLogMsg &front() { return *(sLogMsg *)((char *)*(void **)hdr + 8); }
};

struct cF99Be
{
	virtual bool QueryInterface(u32 iid, void **out) = 0;
	virtual u32 AddRef() = 0;
	virtual u32 Release() = 0;
	virtual bool Wants(const char *group, u32 level) = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void Write(const char *group, u32 level, const char *msg) = 0;
};

struct cF99LockI
{
	virtual void v0() = 0;
	virtual u32 Lock() = 0;
	virtual u32 Unlock() = 0;
};
struct cF99LockObj { void *vp; void *cs; cF99LockI *operator->() { return (cF99LockI *)this; } };

struct cF99ListB { unsigned *hdr; };

void __cdecl F99GetTid(u32 *out);   // 0x009206F6

struct cF99LogP
{
	void Log3(const char *group, u32 level, const char *msg);   // 0x00934A6E

	unsigned char pad0[0x20];
	cLogList list20;
	cLogList list24;
	cF99ListB list28;
	unsigned char pad2c[0x48 - 0x2C];
	cF99LockObj lock;                  // +0x48
	bool busy;                         // +0x50
	u32 depth;                         // +0x54
	u32 mainTid;                       // +0x58
};

#pragma code_seg(".text$00933F85")
sLogMsg::sLogMsg(const char *g, u32 l, const char *t) : group(g), level(l), text(t)
{
}

#pragma code_seg(".text$00934A6E")
void cF99LogP::Log3(const char *group, u32 level, const char *msg)
{
	lock->Lock();
	u32 tid;
	F99GetTid(&tid);
	if (tid != mainTid)
	{
		sLogMsg m(group, level, msg);
		list24.push_back(m);
		lock->Unlock();
		return;
	}
	if (busy)
	{
		sLogMsg m(group, level, msg);
		list20.push_back(m);
		lock->Unlock();
		return;
	}
	if (++depth > 3)
	{
		lock->Unlock();
		--depth;
		return;
	}
	unsigned *end = list28.hdr;
	for (unsigned *it = (unsigned *)*end; it != end; it = (unsigned *)*it)
	{
		cF99Be *be = (cF99Be *)it[2];
		busy = true;
		lock->Unlock();
		if (be->Wants(group, level))
			be->Write(group, level, msg);
		lock->Lock();
		busy = false;
	}
	while (!list20.empty())
	{
		sLogMsg m(list20.front());
		lock->Unlock();
		Log3(m.group.c_str(), m.level, m.text.c_str());
		lock->Lock();
		if (!list20.empty())
			list20.pop_front();
	}
	--depth;
	lock->Unlock();
}
#pragma code_seg()

// flags: o1
// Logger service, log interface (+0x1C, vtable 0xAD20D0) slot 9 (inferred
// SetLevel): sets the level of one backend, of a group, or of everything, then
// forwards the call to every backend.
#include <string>

typedef unsigned int uint32_t;
typedef int int32_t;

class cRZString : public std::string
{
public:
	cRZString();
	cRZString(const char *src);
	void Assign(const cRZString &src);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual ~cRZString() {}
protected:
	uint32_t refCount;
};
struct cAdIns { void *it; bool inserted; cAdIns(); cAdIns(const cAdIns &o); };
struct cAdPair { cRZString key; int32_t value; cAdPair(const cRZString &k, uint32_t pos) : key(k, pos, (uint32_t)-1) {} };
struct cAdTree { cAdTree(); void *header; unsigned char rest[8]; ~cAdTree(); void Clear(); void *Find(const cRZString &key); cAdIns Insert(const cAdPair &p); };

struct cF99LockI
{
	virtual void v0() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
};
struct cF99LockObj { const void *vp; void *data; operator cF99LockI &() { return *(cF99LockI *)this; } };
struct cF99Guard
{
	const void *vtable;
	cF99LockI *cs;
	cF99Guard(cF99LockI &c);   // 0x0048C9F0
	~cF99Guard() { cs->Unlock(); }
};

struct cF99Be
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void s3() = 0;
	virtual bool Slot4(const char *group, int32_t level) = 0;
};
struct cF99BeRef
{
	cF99BeRef() : p(0) {}
	~cF99BeRef() { if (p) p->Release(); }
	cF99Be *p;
};

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cF99LogIfY : Fill<8>
{
	virtual bool FindBackend(const char *name, cF99Be **out) = 0;   // slot 8
	void SetLevel(const char *backend, const char *group, int32_t level);   // 0x00935042 (slot 9)

	unsigned char pad4[8];
	unsigned *backends;        // +0x0C: list header
	cAdTree tree;              // +0x10
	int32_t defLevel;          // +0x1C
	unsigned char pad20[0x2C - 0x20];
	cF99LockObj lock;          // +0x2C
};

#pragma code_seg(".text$00935042")
void cF99LogIfY::SetLevel(const char *backend, const char *group, int32_t level)
{
	if (backend)
	{
		cF99BeRef be;
		if (FindBackend(backend, &be.p))
			be.p->Slot4(group, level);
		return;
	}
	if (group)
	{
		cRZString s(group);
		void *node = tree.Find(s);
		if (node != tree.header)
			*(int32_t *)((char *)node + 0x24) = level;
		else
		{
			cAdPair p(s, 0);
			p.value = level;
			tree.Insert(p);
		}
	}
	else
	{
		tree.Clear();
		defLevel = level;
	}
	{
	cF99Guard g(lock);
	for (unsigned *it = (unsigned *)*backends; it != backends; it = (unsigned *)*it)
		((cF99Be *)it[2])->Slot4(group, level);
	}
}
#pragma code_seg()

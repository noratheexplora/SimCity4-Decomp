// flags: o1
// cGZCOM::~cGZCOM (non-virtual; vtables 0x00AC3368 / 0x00AC3334 / 0x00AC331C
// are cGZCOM's, see GZCOM.cpp). Layout as in the integrated constructor
// (D39_COMember.cpp): the critical section and its pointer form a base that
// is constructed before the cRZSystemService base and destroyed after it.
#include <map>
#include <set>
#include "gzcom.h"
#include "cGZCOMLibrary.h"

class cRZCriticalSection
{
public:
	cRZCriticalSection();            // 0x00930B91
	virtual ~cRZCriticalSection();   // 0x00930B02
private:
	void *platformData;
};

struct tBaseD1 { virtual void B0() = 0; };   // cIGZCOM (vtable 0x00AC32E4)
struct SvcA1 { virtual void a0() = 0; virtual void a1() = 0; virtual void a2() = 0; };
struct SvcB1 { virtual void b0() = 0; virtual void b1() = 0; };
struct SysSvcR1 : public SvcA1, public SvcB1   // cRZSystemService
{
	SysSvcR1(uint32_t iid, int n);   // 0x0091DE0F
	~SysSvcR1();                     // 0x0091DD53
	char d[0x14];
};
struct LockHolderD1
{
	cRZCriticalSection *lockPtr;     // +0x20
	cRZCriticalSection lock;         // +0x24
	LockHolderD1() : lockPtr(&lock) {}
};

class tGZCOMMemberD1 : public tBaseD1, public LockHolderD1, public SysSvcR1
{
public:
	~tGZCOMMemberD1();
	typedef std::pair<uint32_t, cGZCOMLibrary *> tClassObjectData;
	bool initialized;                                // +0x2C
	uint32_t unused;                                 // +0x30
	std::map<uint32_t, tClassObjectData> clsidMap;   // +0x34
	std::set<cGZCOMLibrary> libraries;               // +0x40
	cGZCOMLibrary *currentLibrary;                   // +0x4C
	void *framework;                                 // +0x50
	void *comDirector;                               // +0x54
	uint8_t rng[0x18];                               // +0x58 cRZRandom
	int nextGuidGenTime;                             // +0x70
};

#pragma code_seg(".text$0087B881")
tGZCOMMemberD1::~tGZCOMMemberD1()
{
	*(void **)this = (void *)0xAC3368;
	*(void **)((char *)this + 4) = (void *)0xAC3334;
	*(void **)((char *)this + 8) = (void *)0xAC331C;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

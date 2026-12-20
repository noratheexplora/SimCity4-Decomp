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

struct tBaseD1_0087B881 { virtual void B0_0087B881() = 0; };   // cIGZCOM (vtable 0x00AC32E4)
struct SvcA1_0087B881 { virtual void a0_0087B881() = 0; virtual void a1_0087B881() = 0; virtual void a2() = 0; };
struct SvcB1_0087B881 { virtual void b0_0087B881() = 0; virtual void b1_0087B881() = 0; };
struct SysSvcR1_0087B881 : public SvcA1_0087B881, public SvcB1_0087B881   // cRZSystemService
{
	SysSvcR1_0087B881(uint32_t iid, int n);   // 0x0091DE0F
	~SysSvcR1_0087B881();                     // 0x0091DD53
	char d[0x14];
};
struct LockHolderD1_0087B881
{
	cRZCriticalSection *lockPtr_0087B881;     // +0x20
	cRZCriticalSection lock;         // +0x24
	LockHolderD1_0087B881() : lockPtr_0087B881(&lock) {}
};

class tGZCOMMemberD1_0087B881 : public tBaseD1_0087B881, public LockHolderD1_0087B881, public SysSvcR1_0087B881
{
public:
	~tGZCOMMemberD1_0087B881();
	typedef std::pair<uint32_t, cGZCOMLibrary *> tClassObjectData_0087B881;
	bool initialized;                                // +0x2C
	uint32_t unused;                                 // +0x30
	std::map<uint32_t, tClassObjectData_0087B881> clsidMap;   // +0x34
	std::set<cGZCOMLibrary> libraries;               // +0x40
	cGZCOMLibrary *currentLibrary;                   // +0x4C
	void *framework;                                 // +0x50
	void *comDirector;                               // +0x54
	uint8_t rng[0x18];                               // +0x58 cRZRandom
	int nextGuidGenTime;                             // +0x70
};

#pragma code_seg(".text$0087B881")
tGZCOMMemberD1_0087B881::~tGZCOMMemberD1_0087B881()
{
	*(void **)this = (void *)0xAC3368;
	*(void **)((char *)this + 4) = (void *)0xAC3334;
	*(void **)((char *)this + 8) = (void *)0xAC331C;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

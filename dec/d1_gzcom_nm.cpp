// flags: o1
// NM 0087B9A1 tGZCOMMember::tGZCOMMember: orig 113 B (member layout inferred; vptr stores raw)
// NM 0087B881 tGZCOMMember::~tGZCOMMember (class f151CB4_0 in the symbol table): orig 59 B
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
inline void *operator new(unsigned, void *p) { return p; }

struct cLockLikeD1 { cLockLikeD1(); virtual ~cLockLikeD1(); uint32_t d; };   // 0x00930B91 / 0x00930B02
struct SysSvcD1 { SysSvcD1(uint32_t id, int prio); ~SysSvcD1(); uint8_t d[0x1c]; };   // 0x0091DE0F / 0x0091DD53
struct tMapD1 { tMapD1(); ~tMapD1(); uint32_t d[3]; };   // 0x009A9C2F / 0x0087B744
struct tObj40D1 { tObj40D1(); ~tObj40D1(); uint32_t d[3]; };   // 0x0087B904 / 0x0087B75B
struct tRandomObjD1 { tRandomObjD1(int seed); uint32_t d[6]; };   // 0x00913A5C

class tGZCOMMemberD1
{
public:
	tGZCOMMemberD1();
	~tGZCOMMemberD1();
	virtual void V0();
	uint8_t svcBuf[0x1c];    // +4 SysSvc base
	cLockLikeD1 *lockPtr;    // +0x20
	cLockLikeD1 lock;        // +0x24
	uint8_t b2c;
	uint32_t d30;
	tMapD1 map;              // +0x34
	tObj40D1 obj;            // +0x40
	uint32_t d4c, d50, d54;
	tRandomObjD1 rnd;        // +0x58
	uint32_t d70, d74;
};

#pragma code_seg(".text$0087B881")
tGZCOMMemberD1::~tGZCOMMemberD1()
{
	*(void **)this = (void *)0xAC3368;
	*(void **)((char *)this + 4) = (void *)0xAC3334;
	*(void **)((char *)this + 8) = (void *)0xAC331C;
	((SysSvcD1 *)svcBuf)->~SysSvcD1();
}
#pragma code_seg(".text$0087B9A1")
tGZCOMMemberD1::tGZCOMMemberD1() : lockPtr(&lock), rnd(-1)
{
	new (svcBuf) SysSvcD1(0xA3CD8DB3, 10000000);
	*(void **)this = (void *)0xAC3368;
	*(void **)((char *)this + 4) = (void *)0xAC3334;
	*(void **)((char *)this + 8) = (void *)0xAC331C;
	b2c = 0;
	d30 = 0;
	d4c = 0;
	d50 = 0;
	d54 = 0;
	d70 = 0;
}
#pragma code_seg()

// flags: o1
// NM 0087B9A1 tGZCOMMember::tGZCOMMember: orig 113 B (member layout inferred; vptr stores raw)
// NM 0087B881 tGZCOMMember::~tGZCOMMember (class f151CB4_0 in the symbol table): orig 59 B
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
inline void *operator new(unsigned, void *p) { return p; }

struct cLockLikeD1 { cLockLikeD1(); virtual ~cLockLikeD1(); uint32_t d; };   // 0x00930B91 / 0x00930B02
struct SysSvcD1 { void Ctor(uint32_t id, int prio); ~SysSvcD1(); uint8_t d[0x1c]; };   // 0x0091DE0F / 0x0091DD53
struct tMapD1 { void Ctor(); ~tMapD1(); uint32_t d[3]; };   // 0x009A9C2F / 0x0087B744
struct tObj40D1 { void Ctor(); ~tObj40D1(); uint32_t d[3]; };   // 0x0087B904 / 0x0087B75B
struct tRandomObjD1 { void Ctor(int seed); uint32_t d[6]; };   // 0x00913A5C

struct tBaseD1 { virtual void B0() = 0; };
struct SvcA1 { virtual void a0() = 0; virtual void a1() = 0; virtual void a2() = 0; };
struct SvcB1 { virtual void b0() = 0; virtual void b1() = 0; };
struct SysSvcR1 : public SvcA1, public SvcB1
{
	SysSvcR1(uint32_t iid, int n);   // 0x0091DE0F
	~SysSvcR1();                      // 0x0091DD53
	char d[0x14];
};
struct LockHolderD1
{
	cLockLikeD1 *lockPtr;    // +0x20
	cLockLikeD1 lock;        // +0x24
	LockHolderD1() : lockPtr(&lock) {}
};
class tGZCOMMemberD1 : public tBaseD1, public LockHolderD1, public SysSvcR1
{
public:
	tGZCOMMemberD1();
	~tGZCOMMemberD1();
	uint8_t b2c;
	uint32_t d30;
	char map[12];              // +0x34
	char obj[12];            // +0x40
	uint32_t d4c, d50, d54;
	char rnd[0x18];        // +0x58
	uint32_t d70, d74;
};

#pragma code_seg(".text$0087B9A1")
tGZCOMMemberD1::tGZCOMMemberD1() : SysSvcR1(0xA3CD8DB3, 10000000)
{
	*(void **)this = (void *)0xAC3368;
	*(void **)((char *)this + 4) = (void *)0xAC3334;
	*(void **)((char *)this + 8) = (void *)0xAC331C;
	b2c = 0;
	d30 = 0;
	((tMapD1 *)map)->Ctor();
	((tObj40D1 *)obj)->Ctor();
	d4c = 0;
	d50 = 0;
	d54 = 0;
	((tRandomObjD1 *)rnd)->Ctor(-1);
	d70 = 0;
}
#pragma code_seg()

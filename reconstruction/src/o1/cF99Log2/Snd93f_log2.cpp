// flags: o1
// Logger service (inferred cF99Log2): constructor, destructor, thunks and the
// two allocator-singleton getters. Layout: system-service base (0x1C bytes:
// vtables 0xAD2130 at +0 and 0xAD2118 at +4), log interface at +0x1C (vtable
// 0xAD20D0), node lists at +0x20/+0x24/+0x28, a name/level tree at +0x2C,
// default level +0x38, flag +0x3C, set pointers +0x40/+0x44, lock +0x48.
#include <set>
typedef unsigned int u32;

struct cF99SvcL2
{
	unsigned char data[0x1C];
	cF99SvcL2(u32 id, int priority);   // 0x0091DE0F
	~cF99SvcL2();                      // 0x0091DD53
};

struct cF99Al { cF99Al() {} };
struct cF99ListA { unsigned *hdr; cF99ListA(const cF99Al &a); ~cF99ListA(); };   // ctor 0x00933DBB, dtor 0x009345E1
struct cF99ListB { unsigned *hdr; cF99ListB(const cF99Al &a); ~cF99ListB(); };   // ctor 0x0093F7EB, dtor 0x0093BAEF
struct cAdTree { cAdTree(); void *header; unsigned char rest[8]; ~cAdTree(); };  // 0x00939D41 / 0x009345F8
struct cF99Lock
{
	cF99Lock();            // 0x00930B91
	~cF99Lock();           // 0x00930B02 (the real class has a virtual destructor)
	unsigned char data[8];
};
template <int K> struct LF { bool operator()(u32 a, u32 b) const { return a < b; } };
typedef std::set<u32, LF<98> > cF99Set;

extern void *const g_vtLog0[];      // 0x00AD2130
extern void *const g_vtLog4[];      // 0x00AD2118
extern void *const g_vtLogIf[];     // 0x00AD20D0
extern void *const g_vtLogIfB[];    // 0x00AD2000


struct cF99LogIfB0
{
	const void *vp1c;
	cF99LogIfB0() { vp1c = g_vtLogIfB; }
};
struct cF99LogIfBase : public cF99LogIfB0
{
	cF99LogIfBase()
	{
		const void **d = (const void **)this - 7;
		d[0] = g_vtLog0;
		d[1] = g_vtLog4;
		vp1c = g_vtLogIf;
	}
};

struct cF99Log2 : public cF99SvcL2, public cF99LogIfBase
{
	~cF99Log2();

	cF99ListA list20;
	cF99ListA list24;
	cF99ListB list28;
	cAdTree tree2c;
	int defLevel;
	bool inited;
	cF99Set *set40;
	cF99Set *set44;
	cF99Lock lock48;
	bool b50;
	int i54;
	int i58;
};


#pragma code_seg(".text$009346D3")
cF99Log2::~cF99Log2()
{
	*(const void **)this = g_vtLog0;
	*((const void **)this + 1) = g_vtLog4;
	vp1c = g_vtLogIf;
}

#pragma code_seg()

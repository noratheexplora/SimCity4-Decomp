// flags: o1
// Logger service (primary part, ecx = object): formatted message entry
// (vsnprintf into a 1 KB stack buffer, falling back to growing heap buffers).
typedef unsigned int u32;
extern "C" int __cdecl _vsnprintf(char *buf, unsigned size, const char *fmt, char *ap);

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct cF99FwI : Fill<10> { virtual void RemoveService(void *svc) = 0; };   // slot 10 (0x28)
cF99FwI *F99GetFw();   // 0x008793EC

struct cF99LockI
{
	virtual void v0() = 0;
	virtual u32 Lock() = 0;
	virtual u32 Unlock() = 0;
};
struct cF99Guard
{
	const void *vtable;
	cF99LockI *cs;
	cF99Guard(cF99LockI &c);   // 0x0048C9F0
	~cF99Guard() { cs->Unlock(); }
};
struct cF99ListB { unsigned *hdr; void Clear(); };   // 0x009677E6
struct cF99StrSet { void Clear(); ~cF99StrSet(); unsigned char d[0xC]; };   // 0x00934752 / 0x009348B5

struct cF99LogP
{
	void VLog(u32 a, u32 b, const char *fmt, char *ap);   // 0x00934F88
	void Log3(u32 a, u32 b, const char *msg);             // 0x00934A6E (bound by address)
	bool Shutdown();                                      // 0x00935228 (slot 9)

	unsigned char pad[0x28];
	cF99ListB list28;
	unsigned char pad2c[0x3C - 0x2C];
	bool inited;                                          // +0x3C
	unsigned char pad3d[3];
	cF99StrSet *set40;
	cF99StrSet *set44;
	unsigned char lockObj[8];                             // +0x48
};

#pragma code_seg(".text$00934F88")
void cF99LogP::VLog(u32 a, u32 b, const char *fmt, char *ap)
{
	char buf[0x400] = "";
	char *heap = 0;
	char *msg = buf;
	int size = 0x400;
	int n = _vsnprintf(buf, size, fmt, ap);
	if (n >= size)
	{
		size++;
		heap = new char[size];
		_vsnprintf(heap, size, fmt, ap);
		msg = heap;
	}
	else if (n < 0)
	{
		size = 0x800;
loop:
		if (size >= 100000)
			goto done;
		delete heap;
		heap = new char[size];
		n = _vsnprintf(heap, size, fmt, ap);
		size += size;
		if (n < 0)
			goto loop;
done:
		msg = heap;
	}
	Log3(a, b, msg);
	delete heap;
}

#pragma code_seg(".text$00935228")
bool cF99LogP::Shutdown()
{
	if (inited)
	{
		inited = false;
		F99GetFw()->RemoveService(this);
		if (list28.hdr[0] != (unsigned)list28.hdr)
		{
			cF99Guard g(*(cF99LockI *)lockObj);
			list28.Clear();
		}
		if (set40)
		{
			set40->Clear();
			delete set40;
			set40 = 0;
		}
		if (set44)
		{
			set44->Clear();
			delete set44;
			set44 = 0;
		}
	}
	return true;
}
#pragma code_seg()

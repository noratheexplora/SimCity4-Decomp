// flags: o1
// Icon lookup of a window object (names inferred).
#include <string.h>
#include <string>
#include "gzcom.h"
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

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	void Destroy() { reinterpret_cast<cRZString *>(this)->cRZString::~cRZString(); }
	std::string &Str() { return *reinterpret_cast<std::string *>(data + 4); }
};

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

template <class T, unsigned iid, unsigned srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
protected:
	T *srv;
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
class cIGZService000005A4 : public Fill<0xc / 4> { public: virtual void *m0c() = 0; };
class cISegA : public Fill<0xc / 4>
{
public:
	virtual cIGZUnknown *m0c() = 0;
	virtual void s10(); virtual void s14(); virtual void s18();
	virtual void m1c(unsigned v);
};
class cISegB : public Fill<0x5c / 4> { public: virtual void m5c(); virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
	virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88();
	virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
	virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc(); virtual void sc0();
	virtual void sc4(); virtual void sc8(); virtual void scc(); virtual void sd0(); virtual void sd4(); virtual void sd8(); virtual void sdc();
	virtual void me0(unsigned a, unsigned b); virtual void se4(); virtual void se8(); virtual void sec(); virtual void sf0(); virtual void sf4();
	virtual void sf8(); virtual void sfc(); virtual void s100(); virtual void s104(); virtual void s108(); virtual void s10c();
	virtual void m110(unsigned a, unsigned b); };
class cIHost : public Fill<0x38 / 4> { public: virtual void m38(void *seg); };
struct RefSeg
{
	cISegA *p;
	void **AsPPVoid874DA3();
	RefSeg &Assign94909A(cISegA *q);
};
struct cClass2AC45170 { cClass2AC45170(); char pad[0x2e8]; };   // 0x00994E01
struct cClass2AC45173 { cClass2AC45173(); char pad[0x154]; };   // 0x00994D12
class cIStrOut { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void m14(cRZString *s); };
class cIGZService00673960 : public Fill<0x2c / 4> { public: virtual unsigned m2c(cRZString *s, unsigned a, unsigned b, unsigned c, unsigned d) = 0; };
class cIGZService22C2EB1F : public Fill<0x14 / 4> { public: virtual cIStrOut *m14(unsigned id) = 0; };

struct IconObj
{
	char pad0[0x38];
	unsigned f38, f3c;
	char pad1[0x50 - 0x40];
	bool b50;
	char pad1b[3];
	RefSeg r54;
	unsigned f58;
	char b5c;
	char pad1c[3];
	RefSeg r60;
	unsigned f64;
	__declspec(noinline) void f99530B();
	void f9953C3();
	void f9954A6();
};

#pragma code_seg(".text$0099530B")
void IconObj::f99530B()
{
	if (f58 == 0 || f64 == 0)
	{
		cRZSysServPtrGame<cIGZService00673960, 0x00673960, 0x20673960> a;
		cRZSysServPtrGame<cIGZService22C2EB1F, 0x22C2EB1F, 0xC2C2EB0F> b;
		if ((cIGZService00673960 *)a && (cIGZService22C2EB1F *)b)
		{
			cIStrOut *x = ((cIGZService22C2EB1F *)b)->m14(0x68963c4c);
			cBrowserString str;
			str.Construct();
			if (x)
				x->m14((cRZString *)&str);
			if (f58 == 0)
				f58 = ((cIGZService00673960 *)a)->m2c((cRZString *)&str, 0, 0x12, 0, 1);
			if (f64 == 0)
				f64 = ((cIGZService00673960 *)a)->m2c((cRZString *)&str, 0, 0x12, 0, 1);
			str.Destroy();
		}
	}
}

#pragma code_seg(".text$009953C3")
void IconObj::f9953C3()
{
	if (b50)
	{
		if (r54.p == 0)
		{
			cRZSysServPtrGame<cIGZService000005A4, 0x000005A4, 0xA417445E> sp;
			cIHost *host = (cIHost *)((cIGZService000005A4 *)sp)->m0c();
			cIGZCOM *com = GZCOM();
			if (!com->GetClassObject(0x2ac45170, 0x2ac44a90, r54.AsPPVoid874DA3()))
				r54.Assign94909A((cISegA *)new cClass2AC45170);
			if (r54.p)
			{
				f99530B();
				r54.p->m1c(f58);
				cISegB *seg = (cISegB *)r54.p->m0c();
				host->m38(seg);
				seg->m5c();
				if (f38 != 0x7fffffff)
					seg->me0(f38, f3c);
				seg->m110(0x800, 0);
			}
		}
	}
}

#pragma code_seg(".text$009954A6")
void IconObj::f9954A6()
{
	if (b5c)
	{
		if (r60.p == 0)
		{
			cRZSysServPtrGame<cIGZService000005A4, 0x000005A4, 0xA417445E> sp;
			cIHost *host = (cIHost *)((cIGZService000005A4 *)sp)->m0c();
			cIGZCOM *com = GZCOM();
			if (!com->GetClassObject(0x2ac45173, 0x2ac44a93, r60.AsPPVoid874DA3()))
				r60.Assign94909A((cISegA *)new cClass2AC45173);
			if (r60.p)
			{
				f99530B();
				r60.p->m1c(f64);
				cISegB *seg = (cISegB *)r60.p->m0c();
				host->m38(seg);
				seg->m5c();
				seg->m110(0x800, 0);
			}
		}
	}
}
#pragma code_seg()

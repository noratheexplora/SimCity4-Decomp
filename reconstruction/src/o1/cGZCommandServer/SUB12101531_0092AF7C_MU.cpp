// flags: o1
// NM 0092AF7C: orig 89 B, ours 89 B; store/lea scheduling
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim_0092AF7C();   // 0x0090E8A6
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5_0092AF7C { virtual void V0_0092AF7C(); std::string s; uint32_t rc; sStrCD5_0092AF7C(const char *p); };

void *RbIncrement_0092AF7C(void *node);   // 0x0040D4C0

struct cTextObjD5_0092AF7C
{
	virtual void v0_0092AF7C();
	virtual void v1_0092AF7C();
	virtual void v2_0092AF7C();
	virtual void v3();
	virtual void v4();
	virtual void v5_0092AF7C();
	virtual void v6_0092AF7C();
	virtual void v7_0092AF7C();
	virtual void v8_0092AF7C();
	virtual void v9_0092AF7C();
	virtual void v10_0092AF7C();
	virtual void v11_0092AF7C();
	virtual void v12_0092AF7C();
	virtual void v13_0092AF7C();
	virtual void v14_0092AF7C();
	virtual void v15_0092AF7C();
	virtual void v16_0092AF7C();
	virtual void v17_0092AF7C();
	virtual void v18_0092AF7C();
	virtual void v19_0092AF7C();
	virtual void v20_0092AF7C();
	virtual void v21_0092AF7C();
	virtual void v22_0092AF7C();
	virtual void v23_0092AF7C();
	virtual void v24_0092AF7C();
	virtual void v25_0092AF7C();
	virtual void v26_0092AF7C();
	virtual void v27_0092AF7C();
	virtual void v28_0092AF7C();
	virtual void v29_0092AF7C();
	virtual void v30_0092AF7C();
	virtual void v31_0092AF7C();
	virtual void v32_0092AF7C();
	virtual void v33_0092AF7C();
	virtual void v34_0092AF7C();
	virtual void v35_0092AF7C();
	virtual void v36_0092AF7C();
	virtual void v37_0092AF7C();
	virtual void v38_0092AF7C();
	virtual void v39_0092AF7C();
	virtual void v40_0092AF7C();
	virtual void v41_0092AF7C();
	virtual void v42_0092AF7C();
	virtual void v43_0092AF7C();
	virtual void v44_0092AF7C();
	virtual void v45_0092AF7C();
	virtual void v46_0092AF7C();
	virtual void v47_0092AF7C();
	virtual void v48_0092AF7C();
	virtual void v49_0092AF7C();
	virtual void v50_0092AF7C();
	virtual void v51_0092AF7C();
	virtual void v52_0092AF7C();
	virtual void v53_0092AF7C();
	virtual void v54_0092AF7C();
	virtual bool GetText_0092AF7C(cRZString *out);
};

struct cHolderD5_0092AF7C
{
	virtual void h0_0092AF7C(); virtual void h1_0092AF7C(); virtual void h2_0092AF7C(); virtual void h3_0092AF7C(); virtual void h4_0092AF7C(); virtual void h5_0092AF7C();
	virtual cTextObjD5_0092AF7C *GetObject_0092AF7C(int id);   // 6
	virtual void h7_0092AF7C(); virtual void h8_0092AF7C(); virtual void h9_0092AF7C(); virtual void h10_0092AF7C();
	virtual bool MatchKey_0092AF7C(uint32_t key, const char *needle, bool caseSens);   // 11
	char pad[4];
	char *map;   // +8 (tree header)
	bool MatchText_0092AF7C(int id, const char *needle, bool caseSens);
};


struct SvcAD5_0092AF7C { virtual void a0_0092AF7C(); virtual void a1_0092AF7C(); virtual void a2(); };
struct SvcBD5_0092AF7C { virtual void b0_0092AF7C(); virtual void b1_0092AF7C(); };
struct SysSvcD5_0092AF7C : public SvcAD5_0092AF7C, public SvcBD5_0092AF7C
{
	SysSvcD5_0092AF7C(uint32_t iid, int n);   // 0x0091DE0F
	char d[0x14];
};
struct IfD5_0092AF7C { virtual void i0_0092AF7C() = 0; virtual void i1() = 0; virtual void i2() = 0; virtual void i3_0092AF7C() = 0; virtual void i4_0092AF7C() = 0; };
struct cCellMapD5_0092AF7C { void Init(); uint32_t d[3]; };   // 0x009A9C16
struct cUIntSetD5_0092AF7C { void Init(); uint32_t d[3]; };   // 0x008775E4

struct cCellC_0092AF7C { cCellC_0092AF7C(); uint32_t d[3]; };
struct cSetC_0092AF7C { cSetC_0092AF7C(); uint32_t d[3]; };
struct P2_0092AF7C { P2_0092AF7C():a(0),b(0){} uint32_t a,b; };
struct P1_0092AF7C { P1_0092AF7C():a(0){} uint32_t a; };
struct P3_0092AF7C { P3_0092AF7C():a(0),b(0),c(0){} uint32_t a,b,c; };
struct cSparseSvcD5_0092AF7C : public IfD5_0092AF7C, public SysSvcD5_0092AF7C
{
	cSparseSvcD5_0092AF7C();
	virtual void i0_0092AF7C(); virtual void i1(); virtual void i2(); virtual void i3_0092AF7C(); virtual void i4_0092AF7C();
	virtual void a0_0092AF7C(); virtual void a1_0092AF7C(); virtual void a2(); virtual void b0_0092AF7C(); virtual void b1_0092AF7C();
	uint32_t f20;
	cCellC_0092AF7C cells;      // +0x24
	P2_0092AF7C p; uint32_t f38;
	cSetC_0092AF7C set3c;
	bool b48;
};

#pragma code_seg(".text$0092AF7C")
cSparseSvcD5_0092AF7C::cSparseSvcD5_0092AF7C() : SysSvcD5_0092AF7C(0xeb903a32, 0xfff0bdc0)
, f20(0), f38(0), b48(false)
{
}
#pragma code_seg()
// submitted: e1-b; model claude-fable-5-2

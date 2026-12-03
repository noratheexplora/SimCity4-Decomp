// flags: o1
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}
	void MakeLower();
	void MakeUpper();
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
#include <hash_map>
struct Y1 { char b[0x14]; Y1() {} Y1(const Y1 &o); };
struct Y2 { int v; };
struct HasherH { unsigned operator()(const cRZString &s) const; };   // 0x8FE87E
struct EqH { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x63C020
typedef std::hash_map<cRZString, Y1, HasherH, EqH> HM1;
typedef std::hash_map<cRZString, Y2, HasherH, EqH> HM2;

template <int N> struct cUse1 { void Run(HM1 *g1, const HM1::value_type &v) { g1->insert(v); g1->clear(); } };
template struct cUse1<0>;
template <int N> struct cUse2 { void Run(HM2 *g2, const HM2::value_type &v) { g2->insert(v); g2->clear(); } };
template struct cUse2<0>;
template <int N> struct cUse3 { void Run() { HM1 a; HM2 b; } };
template struct cUse3<0>;
// @place 009004B0 ?_M_new_node@?$hashtable@U?$pair@$$CBVcRZString@@UY1@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@@_STL@@AAEPAU?$_Hashtable_node@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@ABU?$pair@$$CBVcRZString@@UY1@@@2@@Z
// @place 009004D4 ?_M_new_node@?$hashtable@U?$pair@$$CBVcRZString@@UY2@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@AAEPAU?$_Hashtable_node@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@ABU?$pair@$$CBVcRZString@@UY2@@@2@@Z
// @place 00900F4C ?insert_unique_noresize@?$hashtable@U?$pair@$$CBVcRZString@@UY1@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBVcRZString@@UY1@@@2@@Z
// @place 00900FCC ?insert_unique_noresize@?$hashtable@U?$pair@$$CBVcRZString@@UY2@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBVcRZString@@UY2@@@2@@Z
// @place 00901149 ?insert_unique@?$hashtable@U?$pair@$$CBVcRZString@@UY1@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBVcRZString@@UY1@@@2@@Z
// @place 0090116D ?insert_unique@?$hashtable@U?$pair@$$CBVcRZString@@UY2@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBVcRZString@@UY2@@@2@@Z
// @place 00900216 ?clear@?$hashtable@U?$pair@$$CBVcRZString@@UY2@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@QAEXXZ
// @place 009001E7 ??1?$hashtable@U?$pair@$$CBVcRZString@@UY1@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY1@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0090047A ??1?$hashtable@U?$pair@$$CBVcRZString@@UY2@@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@UY2@@@_STL@@@2@@_STL@@QAE@XZ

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
struct HasherH { unsigned operator()(const cRZString &s) const; };   // 0x8FE87E
struct EqH { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x63C020
typedef std::hash_map<cRZString, cRZString, HasherH, EqH> HM3;
template <int N> struct cUse4 { void Run(HM3 *g, const HM3::value_type &v) { g->insert(v); g->erase(g->find(v.first)); g->erase(v.first); g->find(v.first); } };
template struct cUse4<0>;
// @place 008FFAA6 ?_M_delete_node@?$hashtable@U?$pair@$$CBVcRZString@@V1@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@@_STL@@AAEXPAU?$_Hashtable_node@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@@Z
// @place 008FFD78 ?erase@?$hashtable@U?$pair@$$CBVcRZString@@V1@@_STL@@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@@_STL@@QAEXABU?$_Ht_iterator@U?$pair@$$CBVcRZString@@V1@@_STL@@U?$_Const_traits@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@VcRZString@@UHasherH@@U?$_Select1st@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@UEqH@@V?$allocator@U?$pair@$$CBVcRZString@@V1@@_STL@@@2@@2@@Z

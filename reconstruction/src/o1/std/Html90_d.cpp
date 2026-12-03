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
#include <map>
struct XH { char b[0x14]; XH() {} XH(const XH &o); };   // 0x8FEF6A
template<int N> struct LRH { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x4B5E10
typedef std::map<cRZString, XH, LRH<1> > MapH;
template class std::map<cRZString, XH, LRH<1> >;
typedef std::_Rb_tree<cRZString, std::pair<const cRZString, XH>, std::_Select1st<std::pair<const cRZString, XH> >, LRH<1>, std::allocator<std::pair<const cRZString, XH> > > TreeH;
#pragma code_seg(".text$00901191")
template<> std::pair<TreeH::iterator, bool> TreeH::insert_unique(const TreeH::value_type &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Select1st<value_type>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(_M_insert(x, y, v), true);
		else
			--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Select1st<value_type>()(v)))
		return std::pair<iterator, bool>(_M_insert(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()
template <int N> struct cUseMapH { void Run(MapH *gMapH, const MapH::value_type &v) { gMapH->insert(v); } };
template struct cUseMapH<0>;
// @place 009004F8 ?_M_create_node@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@UXH@@@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@UXH@@@_STL@@@3@U?$LRH@$00@@V?$allocator@U?$pair@$$CBVcRZString@@UXH@@@_STL@@@3@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBVcRZString@@UXH@@@_STL@@@2@ABU?$pair@$$CBVcRZString@@UXH@@@2@@Z
// @place 0090104C ?_M_insert@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@UXH@@@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@UXH@@@_STL@@@3@U?$LRH@$00@@V?$allocator@U?$pair@$$CBVcRZString@@UXH@@@_STL@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBVcRZString@@UXH@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBVcRZString@@UXH@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBVcRZString@@UXH@@@2@0@Z

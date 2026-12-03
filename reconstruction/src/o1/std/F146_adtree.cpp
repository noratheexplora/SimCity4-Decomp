// flags: o1
// cAdTree = std::map<cRZString, int, cAdLess> (key compare is an out-of-line
// functor at 0x00933A0C).  Members placed from the instantiation; the
// original's STLport insert_unique passes __x (not __y) to _M_insert for the
// begin() case, so that one is written out (0x00934BF7).
#include <string.h>
#include <string>
#include "cIGZString.h"
#define protected public
#define private public
#include <map>
#undef protected
#undef private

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

struct cAdLess { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x00933A0C
typedef std::map<cRZString, int, cAdLess> cAdMap;
template class std::map<cRZString, int, cAdLess>;

typedef cAdMap::_Rep_type cAdRep;
struct cAdTree : public cAdRep
{
	std::pair<iterator, bool> Insert(const value_type &v);   // 0x00934BF7
};

#pragma code_seg(".text$00934BF7")
std::pair<cAdTree::iterator, bool> cAdTree::Insert(const value_type &v)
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
		--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Select1st<value_type>()(v)))
		return std::pair<iterator, bool>(_M_insert(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()

// Backend base object (vtable 0xAD21B8; layout: tree at +4, refcount +0x10,
// default level +0x14).  Only the member that needs the map is written here.
struct cAdBaseF146
{
	void *vp;
	cAdTree tree;
	int refCount;
	int defaultValue;
	bool Slot4(const char *key, int value);   // 0x00935797 (virtual slot 4)
};

#pragma code_seg(".text$00935797")
bool cAdBaseF146::Slot4(const char *key, int value)
{
	if (key)
	{
		cRZString s(key);
		cAdTree::iterator it = tree.find(s);
		if (it != tree.end())
		{
			(*it).second = value;
			return true;
		}
		std::pair<const cRZString, int> p(s, value);
		std::pair<cAdTree::iterator, bool> r = tree.Insert(p);
		return r.second;
	}
	tree.clear();
	defaultValue = value;
	return true;
}
#pragma code_seg()

// @place 00933D65 ?_M_find@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@H@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@H@_STL@@@3@UcAdLess@@V?$allocator@U?$pair@$$CBVcRZString@@H@_STL@@@3@@_STL@@QBEPAU?$_Rb_tree_node@U?$pair@$$CBVcRZString@@H@_STL@@@2@ABVcRZString@@@Z
// @place 009341A1 ?_M_erase@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@H@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@H@_STL@@@3@UcAdLess@@V?$allocator@U?$pair@$$CBVcRZString@@H@_STL@@@3@@_STL@@QAEXPAU?$_Rb_tree_node@U?$pair@$$CBVcRZString@@H@_STL@@@2@@Z
// @place 009345B8 ?clear@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@H@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@H@_STL@@@3@UcAdLess@@V?$allocator@U?$pair@$$CBVcRZString@@H@_STL@@@3@@_STL@@QAEXXZ
// @place 009349D9 ?_M_insert@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@H@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@H@_STL@@@3@UcAdLess@@V?$allocator@U?$pair@$$CBVcRZString@@H@_STL@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@U?$pair@$$CBVcRZString@@H@_STL@@U?$_Nonconst_traits@U?$pair@$$CBVcRZString@@H@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBVcRZString@@H@2@0@Z

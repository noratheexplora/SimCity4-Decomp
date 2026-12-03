// flags: o1
// map<cRZString, unsigned> with three string comparator copies (names inferred): _M_insert and the begin()-branch
// variant of insert_unique (the original passes __x, the project's STLport header __y), as in three translation units.
#include <string.h>
#include <string>
#include <map>
#include <utility>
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

typedef unsigned int u32;
bool __cdecl StrLessPtrF62(const std::string *a, const std::string *b);   // 0x004B5CA0 (operator< on two basic_strings, game-code copy)
struct LQF62 { bool operator()(const cRZString &a, const cRZString &b) const { const cRZString *pa = &a; const cRZString *pb = &b; return StrLessPtrF62(pa, pb); } };
template <class T, int K> struct AF62 : public std::allocator<T>
{
	template <class U> struct rebind { typedef AF62<U, K> other; };
	AF62() {}
	AF62(const AF62 &) {}
	template <class U> AF62(const AF62<U, K> &) {}
};
typedef std::pair<const cRZString, u32> StrPair;
typedef std::_Rb_tree<cRZString, StrPair, std::_Select1st<StrPair>, LQF62, AF62<StrPair, 1> > StrTree1;
typedef std::_Rb_tree<cRZString, StrPair, std::_Select1st<StrPair>, LQF62, AF62<StrPair, 2> > StrTree2;
typedef std::_Rb_tree<cRZString, StrPair, std::_Select1st<StrPair>, LQF62, AF62<StrPair, 3> > StrTree3;
#define INSERT_UNIQUE_X(TREE) \
template<> std::pair<TREE::iterator, bool> TREE::insert_unique(const TREE::value_type &v) \
{ \
	_Link_type y = this->_M_header._M_data; \
	_Link_type x = _M_root(); \
	bool comp = true; \
	while (x != 0) \
	{ \
		y = x; \
		comp = _M_key_compare(std::_Select1st<value_type>()(v), _S_key(x)); \
		x = comp ? _S_left(x) : _S_right(x); \
	} \
	iterator j = iterator(y); \
	if (comp) \
	{ \
		if (j == begin()) \
			return std::pair<iterator, bool>(_M_insert(x, y, v), true); \
		else \
			--j; \
	} \
	if (_M_key_compare(_S_key(j._M_node), std::_Select1st<value_type>()(v))) \
		return std::pair<iterator, bool>(_M_insert(x, y, v), true); \
	return std::pair<iterator, bool>(j, false); \
}
#pragma code_seg(".text$0095811B")
INSERT_UNIQUE_X(StrTree1)
#pragma code_seg(".text$00958230")
INSERT_UNIQUE_X(StrTree2)
#pragma code_seg(".text$009582C1")
INSERT_UNIQUE_X(StrTree3)
#pragma code_seg()

template class std::map<cRZString, u32, LQF62, AF62<StrPair, 1> >;
template class std::map<cRZString, u32, LQF62, AF62<StrPair, 2> >;
template class std::map<cRZString, u32, LQF62, AF62<StrPair, 3> >;
// @place 0094C990 ??RLQF62@@QBE_NABVcRZString@@0@Z

// flags: o1
// Reference-counted owner objects for the three sparse grids of dec/f62_fam.cpp (names inferred).
// The grid object carries an "initialised" flag at +0x20; Clear() is out of line.
#include <string>
#include <map>
#include <utility>
#include "gzcom.h"

typedef unsigned int u32;
template <int K> struct LF62 { bool operator()(const int &a, const int &b) const { return a < b; } };
struct V3F62 { u32 a, b, c; };
struct CellF62 { int first; V3F62 second; CellF62(int k, const V3F62 &v) : first(k), second(v) {} CellF62() {} };
struct StrF62
{
	unsigned char data[0x14];
	StrF62();
	StrF62(const StrF62 &src, u32 pos = 0, u32 count = (u32)-1);
	StrF62 &operator=(const StrF62 &src);
	~StrF62();
};
struct S2F62 { u32 a, b, c; StrF62 s; u32 d0, d1, d2, d3, d4, d5; };
struct CellSF62 { int first; S2F62 second; CellSF62(int k, S2F62 v) : first(k), second(v) {} CellSF62() {} };

template <int K, class C, class V> class cGridF62
{
public:
	typedef std::map<int, C, LF62<K> > Row;
	struct RowEntry { int first; Row second; RowEntry(int k) : first(k) {} RowEntry() {} };
	typedef std::map<int, RowEntry, LF62<K> > GridMap;
	bool Set(const int a, const int b, const V *value, V *old);
	GridMap m_rows;
	int m_count;
	int m_minB, m_maxB, m_minA, m_maxA;
};

typedef cGridF62<1, CellF62, V3F62> GV1;
typedef cGridF62<2, CellF62, V3F62> GV2;
typedef cGridF62<3, CellSF62, S2F62> GV3;
class GridObj93_1 : public GV1
{
public:
	bool Clear();
	bool inited;
};
class Holder93_1 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	~Holder93_1();
	GridObj93_1 *ptr;
	uint32_t refCount;
	bool owned;
};
#pragma code_seg(".text$00959E83")
bool GridObj93_1::Clear()
{
	if (inited)
	{
		m_rows.clear();
		m_count = 0;
		inited = false;
	}
	return true;
}
#pragma code_seg(".text$00959E31")
uint32_t Holder93_1::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}
#pragma code_seg(".text$00959E54")
Holder93_1::~Holder93_1()
{
	if (owned)
	{
		GridObj93_1 *p = ptr;
		ptr = 0;
		if (p) { p->Clear(); delete p; }
	}
}
#pragma code_seg()
class GridObj93_2 : public GV2
{
public:
	bool Clear();
	bool inited;
};
class Holder93_2 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	~Holder93_2();
	GridObj93_2 *ptr;
	uint32_t refCount;
	bool owned;
};
#pragma code_seg(".text$00959EEF")
bool GridObj93_2::Clear()
{
	if (inited)
	{
		m_rows.clear();
		m_count = 0;
		inited = false;
	}
	return true;
}
#pragma code_seg(".text$00959E9D")
uint32_t Holder93_2::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}
#pragma code_seg(".text$00959EC0")
Holder93_2::~Holder93_2()
{
	if (owned)
	{
		GridObj93_2 *p = ptr;
		ptr = 0;
		if (p) { p->Clear(); delete p; }
	}
}
#pragma code_seg()
class GridObj93_3 : public GV3
{
public:
	bool Clear();
	bool inited;
};
class Holder93_3 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	~Holder93_3();
	GridObj93_3 *ptr;
	uint32_t refCount;
	bool owned;
};
#pragma code_seg(".text$0095A0D9")
bool GridObj93_3::Clear()
{
	if (inited)
	{
		m_rows.clear();
		m_count = 0;
		inited = false;
	}
	return true;
}
#pragma code_seg(".text$0095A087")
uint32_t Holder93_3::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}
#pragma code_seg(".text$0095A0AA")
Holder93_3::~Holder93_3()
{
	if (owned)
	{
		GridObj93_3 *p = ptr;
		ptr = 0;
		if (p) { p->Clear(); delete p; }
	}
}
#pragma code_seg()

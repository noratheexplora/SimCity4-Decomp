// flags: o1
// cRZDiskRadioStation (vtable 0x00ACC290, ctor 0x008D376E, size 0x100): full class model.
// cIGZUnknown slots 0-2, station interface slots 3-13 (Mac: Init, Shutdown, OnIdle, SetRadio,
// SetStation, UnsetStation, GetStationCallSign, GetStationDescription, IsOnTheAir,
// SetPlaylistMode, SetShuffleStrategy), the destructor in slot 15, then the disk station's own
// virtuals. Replaces ep1/src/o1/RZRadioHelper.cpp and HtmlListHelper.cpp (same functions under
// the real class). Names from the Mac build.
#include <string>
#include <vector>
#include <list>
#include <algorithm>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

struct sStr78;
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	cRZString &operator=(const sStr78 &src);       // 0x00424380 (same code)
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

struct sStr78   // a string temporary whose destructor is the plain one
{
	uint32_t vp;
	std::string s;
	uint32_t rc;
	sStr78(const std::string &src);   // 0x00408B90
};

typedef unsigned char u8;
typedef unsigned int u32;

void *RZSTLAlloc(u32 n);   // 0x0090CF54
void RZSTLFree(void *p);   // 0x0090CF63


template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };
template <class B, int N> struct IdxB {};
template <class B, int N> struct FillOn : FillOn<B, N - 1> { virtual void f(IdxB<B, N>) = 0; };
template <class B> struct FillOn<B, 0> : B { };

// the radio as the station sees it (slots 6, 7, 15, 26, 34 used)
class cRadA : public Fill<6>
{
public:
	virtual void *GetRadioSound() = 0;
	virtual bool PlaySong(const cIGZString &song) = 0;
};
class cRadB : public FillOn<cRadA, 7>
{
public:
	virtual int GetVolume() = 0;
};
class cRadC : public FillOn<cRadB, 10>
{
public:
	virtual bool GetOption(u32 option) = 0;
};
class cIGZRadioX : public FillOn<cRadC, 7>
{
public:
	virtual bool IsPlaying() = 0;
};

// the timer at +0x28 of a station (0x0088FEDF, 0x00890181, 0x00890198, 0x0088FF0A, 0x008905C4)
struct cSpinTimer
{
	cSpinTimer(int mode);
	~cSpinTimer();
	void InitMode(int mode);
	u32 GetElapsed();
	void ResetTimer();
	void RestartTimer();
	char b[0x18];
};
struct cLIText { cLIText(); virtual ~cLIText(); u32 b[4]; };       // 0x00578390, 0x00414250
struct cAlloc { char c; cAlloc() {} };
struct cListBase { u32 node; cListBase(const cAlloc &a); ~cListBase(); };   // 0x0043AEF0, 0x0043AF20
struct cStrList { cListBase base; u32 it; cStrList(const cAlloc &a) : base(a) {} };
struct cHtmlItem;
void ShuffleRange(cHtmlItem **a, cHtmlItem **b);    // 0x008D3442

struct cPool
{
	std::vector<u32> v;
	u32 pad[3];
	cSpinTimer timer;
	cPool();
	~cPool();
};

bool RZFileExists(const cIGZString &path);   // 0x00919E96 (cdecl)
extern const char *gCallSignExt;      // 0x00B16040

class __declspec(novtable) cIRadioStation : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual bool SetRadio(cIGZRadioX *radio) = 0;
	virtual void SetStation() = 0;
	virtual void UnsetStation() = 0;
	virtual void GetStationCallSign(u8 *out) = 0;
	virtual void GetStationDescription(cIGZString *out) = 0;
	virtual bool IsOnTheAir() = 0;
	virtual void SetPlaylistMode(u32 v) = 0;
	virtual void SetShuffleStrategy(u32 v) = 0;
	virtual void Slot14(std::list<cRZString> *src) = 0;
};

class cRZDiskRadioStation : public cIRadioStation
{
public:
	cRZDiskRadioStation();
	virtual ~cRZDiskRadioStation();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return ++refCount; }
	virtual uint32_t Release()
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
	virtual bool Init() { return true; }
	virtual bool Shutdown() { return true; }
	virtual bool OnIdle();
	virtual bool SetRadio(cIGZRadioX *r);
	virtual void SetStation();
	virtual void UnsetStation() {}
	virtual void GetStationCallSign(u8 *out);
	virtual void GetStationDescription(cIGZString *out);
	virtual bool IsOnTheAir() { return f8; }
	virtual void SetPlaylistMode(u32 v) { lf8 = v; }
	virtual void SetShuffleStrategy(u32 v);
	virtual void Slot14(std::list<cRZString> *src);
	virtual void LoadAllPlaylists();
	virtual void Slot17(u32 a);
	virtual void ShufflePlayList(void *dir, void *items, int strategy);
	virtual void ShuffleCycle();
	virtual bool IsCycleTypePresent(u32 kind);
	virtual void MoveToNextPlaylistItem(u32 kind);
	virtual bool Slot22();
	virtual bool StartPlayingNextSelectionOfGivenType(u32 kind);
	virtual void ReadCallSignFromDisk();
	virtual void Slot25();
	virtual void Slot26();

	bool DoesFileExist(const cIGZString &name);   // 0x008D3EE0

	u32 refCount;
	u8 f8, f9;
	u32 padc;
	cPool pool;
	cIGZRadioX *radio;   // +0x40
	void *sound;         // +0x44
	cRZString s48;
	cRZString t5c, t70, t84;
	cStrList l98;
	cRZString ta0;
	cStrList lb4;
	cRZString tbc;
	cStrList ld0;
	cRZString td8;
	cStrList lec;
	cListBase lf4;
	u32 lf8, lfc;
};
#define VEC pool.v
#define F1C (*(u32 *)((char *)this + 0x1c))
#define F20 (*(u32 *)((char *)this + 0x20))
#define F24 (*(u8 *)((char *)this + 0x24))

#pragma code_seg(".text$008D34D1")
cPool::cPool() : timer(4)
{
}

#pragma code_seg(".text$008D34EC")
cPool::~cPool()
{
}

#pragma code_seg(".text$008D3506")
cRZDiskRadioStation::~cRZDiskRadioStation()
{
}

#pragma code_seg(".text$008D376E")
cRZDiskRadioStation::cRZDiskRadioStation() : refCount(0), f8(1), f9(0), radio(0), sound(0), s48((const char *)0xacc410),
	l98(cAlloc()), lb4(cAlloc()), ld0(cAlloc()), lec(cAlloc()), lf4(cAlloc())
{
	lf8 = 0;
	lfc = 0;
	u32 v = 0;
	VEC.push_back(v);
	v = 1;
	VEC.push_back(v);
	v = 2;
	VEC.push_back(v);
	v = 3;
	VEC.push_back(v);
	ShuffleRange((cHtmlItem **)(*(u32 *)&pool.v), (cHtmlItem **)(*((u32 *)&pool.v + 1)));
	pool.pad[0] = 0;
	pool.pad[1] = 0;
	((u8 *)&pool)[0x14] = 0;
	pool.timer.InitMode(4);
	pool.timer.RestartTimer();
}

#pragma code_seg(".text$008D2994")
bool cRZDiskRadioStation::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	else if (iid == 0x4056574b)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg()

struct cNode   // std::list node (first word is "next")
{
	cNode *next;
};
#define LST(o) (*(cNode **)((char *)this + (o)))
#define STR(o) (*(cRZString *)((char *)this + (o)))

#pragma code_seg(".text$008D29D0")
void cRZDiskRadioStation::SetStation()
{
	Slot22();
	LoadAllPlaylists();
	Slot17(lfc);
	if (!f9)
		ReadCallSignFromDisk();
}

#pragma code_seg(".text$008D29FC")
void cRZDiskRadioStation::SetShuffleStrategy(u32 v)
{
	lfc = v;
}

#pragma code_seg(".text$008D2E5F")
void cRZDiskRadioStation::GetStationCallSign(u8 *out)
{
	out[0] = (*(u8 **)((char *)this + 0x4c))[0];
	out[1] = (*(u8 **)((char *)this + 0x4c))[1];
	out[2] = (*(u8 **)((char *)this + 0x4c))[2];
	out[3] = (*(u8 **)((char *)this + 0x4c))[3];
}

#pragma code_seg(".text$008D2E88")
void cRZDiskRadioStation::GetStationDescription(cIGZString *out)
{
	if (LST(0x60) == LST(0x64))
		out->FromChar(((cIGZString *)&s48)->ToChar());
	else
		out->FromChar(((cIGZString *)&t5c)->ToChar());
}

#pragma code_seg(".text$008D2EB0")
bool cRZDiskRadioStation::IsCycleTypePresent(u32 kind)
{
	cNode *list;
	if (kind == 0)
		list = LST(0x98);
	else if (kind == 1)
	{
		if (!radio->GetOption(0))
			return false;
		list = LST(0xb4);
	}
	else if (kind == 2)
	{
		if (!radio->GetOption(1))
			return false;
		list = LST(0xd0);
	}
	else if (kind == 3)
	{
		if (!radio->GetOption(2))
			return false;
		list = LST(0xec);
	}
	else
		return false;
	return list->next != list;
}

#pragma code_seg(".text$008D338F")
void cRZDiskRadioStation::MoveToNextPlaylistItem(u32 kind)
{
	cNode **it;
	cNode *head;
	if (kind == 0)
	{
		it = (cNode **)((char *)this + 0x9c);
		*it = (*it)->next;
		head = *(cNode **)((char *)this + 0x98);
	}
	else if (kind == 1)
	{
		it = (cNode **)((char *)this + 0xb8);
		*it = (*it)->next;
		head = *(cNode **)((char *)this + 0xb4);
	}
	else if (kind == 2)
	{
		it = (cNode **)((char *)this + 0xd4);
		*it = (*it)->next;
		head = *(cNode **)((char *)this + 0xd0);
	}
	else if (kind == 3)
	{
		it = (cNode **)((char *)this + 0xf0);
		*it = (*it)->next;
		head = *(cNode **)((char *)this + 0xec);
	}
	else
		return;
	if (*it == head)
		*it = head->next;
}

#pragma code_seg(".text$008D3485")
void cRZDiskRadioStation::ShuffleCycle()
{
#define ITEMS (*(std::vector<cHtmlItem *> *)((char *)this + 0x10))
	cHtmlItem *last = ITEMS[ITEMS.size() - 1];
	std::random_shuffle(ITEMS.begin(), ITEMS.end());
	if (last && ITEMS[0] == last)
	{
		cHtmlItem *t = ITEMS[0];
		ITEMS[0] = ITEMS[ITEMS.size() - 1];
		ITEMS[ITEMS.size() - 1] = t;
	}
}

#pragma code_seg(".text$008D3593")
bool cRZDiskRadioStation::SetRadio(cIGZRadioX *r)
{
	radio = r;
	sound = r->GetRadioSound();
	return true;
}

#pragma code_seg(".text$008D3E7E")
void cRZDiskRadioStation::ReadCallSignFromDisk()
{
	cRZString path(STR(0x70));
	((std::string &)path).append(gCallSignExt);
	if (RZFileExists(path))
	{
		radio->PlaySong(path);
		F24 = 0;
		f9 = 1;
	}
}

#pragma code_seg()

struct sStrQ   // a string local with the plain destructor (ctor 0x00578390, assignment 0x00424380)
{
	uint32_t vp;
	std::string s;
	uint32_t rc;
	sStrQ();
	sStrQ &operator=(const cRZString &src);
};

#pragma code_seg(".text$008D5409")
void cRZDiskRadioStation::Slot14(std::list<cRZString> *src)
{
	std::list<cRZString> &mine = *(std::list<cRZString> *)&lf4;
	mine.clear();
	if (src && !src->empty())
	{
		sStrQ item;
		for (std::list<cRZString>::iterator it = src->begin(); it != src->end(); ++it)
		{
			item = *it;
			mine.push_back((const cRZString &)item);
		}
	}
}

#pragma code_seg()

struct sElem44 { char b[0x2c]; };
struct cElemAlloc { sElem44 *Allocate(u32 n); };

#pragma code_seg(".text$008D3376")
sElem44 *cElemAlloc::Allocate(u32 n)
{
	if (n)
		return (sElem44 *)RZSTLAlloc(n * 0x2c);
	return 0;
}

#pragma code_seg()

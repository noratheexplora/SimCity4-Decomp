// flags: o1
// cClassBDDA72DD (name not known; class ID 0xBDDA72DD, created by director
// 0xFD53FF17, 0x190 bytes, constructor 0x00949902): a refcounted manager of
// child objects kept in a map. It is its own interface 0xDDDA72F1 (vtable
// 0x00AD4CF4) plus interface 0xDC1CF595 (+4, vtable 0x00AD4C60, 37 slots) and
// a four-slot interface at +8 (vtable 0x00AD4C4C) that it registers with the
// 0x23CECBA0 service while started. It owns a cRZTimer-like clock (+0xE8,
// rdtsc based) and a cRZRandom (+0x118); several setters push a value to every
// child and then recompute (0x00949D19). All names below are inferred.
#include <map>
#include <list>
#include <string.h>
#include "gzcom.h"
#include "cIGZString.h"

#pragma intrinsic(memset)

class cIDC1CF595;

class cIService913C9E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual bool AddTarget(cIGZUnknown *target, uint32_t volume) = 0;   // +0x78
	virtual bool RemoveTarget(cIGZUnknown *target) = 0;                   // +0x7C
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual void Unused37() = 0;
	virtual void Unused38() = 0;
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual void Unused42() = 0;
	virtual void Unused43() = 0;
	virtual void Unused44() = 0;
	virtual void Unused45() = 0;
	virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual void Unused48() = 0;
	virtual bool IsPaused() = 0;                                          // +0xC4
};

cIService913C9E *GetService913C9E();  // 0x00913C9E (the cached 0x23CECBA0 service)

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};

cIGZCOM *GZCOM();   // 0x0090DDF1

template <class T> class cRZAutoRefCountW3
{
public:
	cRZAutoRefCountW3() : p(0) {}
	cRZAutoRefCountW3(const cRZAutoRefCountW3 &other);
	~cRZAutoRefCountW3()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountW3 &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCountW3 &operator=(const cRZAutoRefCountW3 &other)
	{
		if (&other != this)
		{
			T *old = p;
			T *q = other.p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *p;
};

// the clock at +0xE8 (0x0088FEDF constructor, 0x0088FF0A, 0x0089058F, 0x00890198)
class cRZTimer
{
public:
	cRZTimer(int units);
	~cRZTimer();
	void Reset();
	void Start();
	uint32_t GetElapsedTime();
private:
	int units;
	int pad04;
	uint32_t start[2];
	uint32_t total[2];
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);
	void Seed(uint32_t seed);   // 0x00913667
	uint32_t RandomUint32Uniform(uint32_t limit);   // 0x009136B1
private:
	uint32_t state[6];
};

// what the inner object of a cell implements
class cIBDDA72DDInner : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual uint32_t GetWeight() = 0;                   // +0x38
};

// what a child's grid cells (and the playing list entries) implement
class cIBDDA72DDCell : public cIGZUnknown
{
public:
	virtual cIBDDA72DDInner *GetInner() = 0;           // +0x0C
	virtual void Unused04() = 0;
	virtual void Start() = 0;                           // +0x14
	virtual void Update() = 0;                          // +0x18
	virtual void Stop() = 0;                            // +0x1C
	virtual void Unused08() = 0;
	virtual void SetVolume(int32_t volume) = 0;     // +0x24
	virtual bool Check() = 0;                           // +0x28
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void SetFlag(bool flag) = 0;                // +0x3C
	virtual void SetValues(int32_t a, int32_t b, int32_t c) = 0;   // +0x40
	virtual void SetRange(int32_t a, int32_t b) = 0;    // +0x44
};

struct cBDDA72DDTriple
{
	cBDDA72DDTriple() : a(0), b(0), c(0) {}
	cBDDA72DDTriple &operator=(const cBDDA72DDTriple &o)
	{
		a = o.a;
		b = o.b;
		c = o.c;
		return *this;
	}
	int32_t a, b, c;
};

class cIDDDA72F1 : public cIGZUnknown
{
public:
	virtual cIDC1CF595 *AsIDC1CF595() = 0;
	virtual bool SetChildEnabled(uint32_t key, bool enabled) = 0;
};

class cIDC1CF595 : public cIGZUnknown
{
public:
	virtual bool Unknown03(uint32_t) = 0;
	virtual bool Init() = 0;
	virtual bool LoadChild(const cIGZString &path, uint32_t key) = 0;
	virtual cIGZUnknown *GetChild24(uint32_t key) = 0;
	virtual bool Unknown07() = 0;
	virtual bool Start() = 0;
	virtual bool IsStarted() = 0;
	virtual bool Stop() = 0;
	virtual bool SetVolume(int32_t volume) = 0;
	virtual bool Unknown12(uint32_t, uint32_t, bool flag) = 0;
	virtual bool SetX(uint32_t value) = 0;
	virtual bool SetY(uint32_t value) = 0;
	virtual bool SetValue14C(uint32_t value) = 0;
	virtual bool SetValue164(uint32_t value) = 0;
	virtual bool Unknown17(uint32_t) = 0;
	virtual uint32_t GetX() = 0;
	virtual uint32_t GetY() = 0;
	virtual uint32_t GetValue14C() = 0;
	virtual bool SetFlag135(bool flag) = 0;
	virtual int32_t GetFirstColumn() = 0;
	virtual int32_t GetLastColumn() = 0;
	virtual int32_t GetFirstRow() = 0;
	virtual int32_t GetLastRow() = 0;
	virtual cIBDDA72DDCell *GetCell(int32_t x, int32_t y, uint32_t) = 0;
	virtual bool SetSeed(uint32_t seed) = 0;
	virtual bool SetFlag60(bool flag) = 0;
	virtual bool SetValuesD8(int32_t a, int32_t b) = 0;
	virtual bool SetMode58(uint32_t mode) = 0;
	virtual bool SetMode5C(uint32_t mode) = 0;
	virtual bool SetGridFlag(uint32_t row, uint32_t col, bool flag) = 0;
	virtual bool SetGridValues(uint32_t row, uint32_t col, int32_t a, int32_t b, int32_t c) = 0;
	virtual void SetTriple(const cBDDA72DDTriple &value) = 0;
	virtual const cBDDA72DDTriple &GetTriple() = 0;
	virtual void Unknown36(uint32_t) = 0;
};

class cIBDDA72DDTarget : public cIGZUnknown
{
public:
	virtual void OnTick(uint32_t) = 0;
};

class cClassBDDA72DD : public cIDDDA72F1, public cIDC1CF595, public cIBDDA72DDTarget
{
public:
	cClassBDDA72DD();
	virtual ~cClassBDDA72DD();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIDC1CF595 *AsIDC1CF595();
	virtual bool SetChildEnabled(uint32_t key, bool enabled);

	virtual bool Unknown03(uint32_t);
	virtual bool Init();
	virtual bool LoadChild(const cIGZString &path, uint32_t key);
	virtual cIGZUnknown *GetChild24(uint32_t key);
	virtual bool Unknown07();
	virtual bool Start();
	virtual bool IsStarted();
	virtual bool Stop();
	virtual bool SetVolume(int32_t volume);
	virtual bool Unknown12(uint32_t, uint32_t, bool flag);
	virtual bool SetX(uint32_t value);
	virtual bool SetY(uint32_t value);
	virtual bool SetValue14C(uint32_t value);
	virtual bool SetValue164(uint32_t value);
	virtual bool Unknown17(uint32_t);
	virtual uint32_t GetX();
	virtual uint32_t GetY();
	virtual uint32_t GetValue14C();
	virtual bool SetFlag135(bool flag);
	virtual int32_t GetFirstColumn();
	virtual int32_t GetLastColumn();
	virtual int32_t GetFirstRow();
	virtual int32_t GetLastRow();
	virtual cIBDDA72DDCell *GetCell(int32_t x, int32_t y, uint32_t);
	virtual bool SetSeed(uint32_t seed);
	virtual bool SetFlag60(bool flag);
	virtual bool SetValuesD8(int32_t a, int32_t b);
	virtual bool SetMode58(uint32_t mode);
	virtual bool SetMode5C(uint32_t mode);
	virtual bool SetGridFlag(uint32_t row, uint32_t col, bool flag);
	virtual bool SetGridValues(uint32_t row, uint32_t col, int32_t a, int32_t b, int32_t c);
	virtual void SetTriple(const cBDDA72DDTriple &value);
	virtual const cBDDA72DDTriple &GetTriple();
	virtual void Unknown36(uint32_t);

	virtual void OnTick(uint32_t);

	// introduced here (primary vtable slots 6-8)
	virtual bool SetValue144(uint32_t value);
	virtual uint32_t GetValue144();
	virtual void SetFlag16C(bool flag);

protected:
	bool PickCell(cIBDDA72DDCell *cell);   // 0x00948F62
	bool Recompute();   // 0x00949D19

	typedef std::map<uint32_t, cRZAutoRefCountW3<cIDC1CF595> > ChildMap;
	typedef std::map<uint32_t, cRZAutoRefCountW3<cIGZUnknown> > Child24Map;
	typedef std::map<int32_t, cIBDDA72DDCell *> CellMap;
	typedef std::list<cIBDDA72DDCell *> CellList;

	bool flag0C;                                   // +0x0C
	int32_t refCount;                              // +0x10
	cRZAutoRefCountW3<cIService913C9E> service;    // +0x14
	ChildMap children;                             // +0x18
	Child24Map map24;                              // +0x24
	std::map<uint32_t, bool> flags30;              // +0x30
	CellMap cells;                                 // +0x3C
	std::map<int32_t, cIBDDA72DDInner *> inners;   // +0x48
	CellList playing;                              // +0x54
	uint32_t mode58;                               // +0x58
	uint32_t mode5C;                               // +0x5C
	bool flag60;                                   // +0x60
	bool gridFlags[3][3];                          // +0x61
	int32_t gridA[3][3];                           // +0x6C
	int32_t gridB[3][3];                           // +0x90
	int32_t gridC[3][3];                           // +0xB4
	int32_t valueD8;                               // +0xD8
	int32_t valueDC;                               // +0xDC
	uint32_t lastRow;                              // +0xE0
	uint32_t lastColumn;                           // +0xE4
	cRZTimer timer;                                // +0xE8
	uint32_t startTime;                            // +0x100
	uint32_t lastTime;                             // +0x104
	uint32_t cellCount;                            // +0x108
	uint32_t totalWeight;                          // +0x10C
	uint32_t enabledChildren;                      // +0x110
	uint32_t value114;                             // +0x114
	cRZRandom random;                              // +0x118
	uint32_t value130;                             // +0x130
	bool started;                                  // +0x134
	bool flag135;                                  // +0x135
	int32_t volume;                              // +0x138
	uint32_t y;                             // +0x13C
	uint32_t x;                             // +0x140
	uint32_t value144;                             // +0x144
	uint32_t value148;                             // +0x148
	uint32_t value14C;                             // +0x14C
	uint32_t value150;                             // +0x150
	uint32_t value154;                             // +0x154
	uint32_t value158;                             // +0x158
	uint32_t value15C;                             // +0x15C
	uint32_t value160;                             // +0x160
	uint32_t value164;                             // +0x164
	uint32_t value168;                             // +0x168
	bool flag16C;                                  // +0x16C
	bool flag16D;                                  // +0x16D
	uint32_t value170;                             // +0x170
	uint32_t value174;                             // +0x174
	uint32_t value178;                             // +0x178
	bool flag17C;                                  // +0x17C
	cBDDA72DDTriple triple;                        // +0x180
	uint32_t pad18C;
};

#pragma code_seg(".text$00949902")
cClassBDDA72DD::cClassBDDA72DD()
	: flag0C(false), refCount(0),
	  mode58(2), mode5C(2), flag60(true),
	  valueD8(100), valueDC(1000), lastRow(0), lastColumn(0),
	  timer(4), cellCount(0), totalWeight(0), enabledChildren(0),
	  random(-1), value130(0), started(false), flag135(false),
	  volume(0), y(0), x(0), value144(0), value148(0), value14C(0),
	  value150(0), value154(0), value158(0), value15C(0), value160(0), value164(0), value168(0), flag16C(false), flag16D(false),
	  value170(0), value174(0), value178(0), flag17C(false)
{
	memset(gridFlags, 0, sizeof(gridFlags));
	gridFlags[1][0] = true;
	gridFlags[0][1] = true;
	gridFlags[2][1] = true;
	gridFlags[1][2] = true;
	for (uint32_t row = 0; row < mode58 + 1; row++)
	{
		for (uint32_t col = 0; col < mode5C + 1; col++)
		{
			gridA[row][col] = valueD8 * (row - 1);
			gridB[row][col] = 0;
			gridC[row][col] = valueD8 * (1 - col);
		}
	}
}

#pragma code_seg(".text$00949BC7")
cClassBDDA72DD::~cClassBDDA72DD()
{
}

#pragma code_seg(".text$00948E63")
uint32_t cClassBDDA72DD::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$00948E7A")
bool cClassBDDA72DD::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1)
		*outPtr = static_cast<cIGZUnknown *>(static_cast<cIDDDA72F1 *>(this));
	else if (iid == 0xDDDA72F1)
		*outPtr = static_cast<cIDDDA72F1 *>(this);
	else if (iid == 0xDC1CF595)
		*outPtr = static_cast<cIDC1CF595 *>(this);
	else
		return false;
	AddRef();
	return true;
}

#pragma code_seg(".text$00948EBB")
bool cClassBDDA72DD::Unknown12(uint32_t, uint32_t, bool flag)
{
	flag17C = flag;
	flag16D = true;
	return true;
}

#pragma code_seg(".text$00948ED1")
bool cClassBDDA72DD::SetGridFlag(uint32_t row, uint32_t col, bool flag)
{
	if (row < 3 && col < 3)
	{
		gridFlags[row][col] = flag;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00948EFB")
bool cClassBDDA72DD::SetGridValues(uint32_t row, uint32_t col, int32_t a, int32_t b, int32_t c)
{
	if (row < 3 && col < 3)
	{
		gridA[row][col] = a;
		gridB[row][col] = b;
		gridC[row][col] = c;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00948F38")
bool cClassBDDA72DD::SetMode58(uint32_t mode)
{
	if (mode >= 3)
		return false;
	mode58 = mode;
	return true;
}

#pragma code_seg(".text$00948F4D")
bool cClassBDDA72DD::SetMode5C(uint32_t mode)
{
	if (mode >= 3)
		return false;
	mode5C = mode;
	return true;
}

#pragma code_seg(".text$009490E6")
bool cClassBDDA72DD::Init()
{
	service = GetService913C9E();
	return service != 0;
}

#pragma code_seg(".text$00949100")
bool cClassBDDA72DD::Start()
{
	if (!started)
	{
		service->AddTarget(static_cast<cIBDDA72DDTarget *>(this), 0xFA);
		timer.Reset();
		timer.Start();
		lastTime = startTime = timer.GetElapsedTime();
		started = true;
	}
	return true;
}

#pragma code_seg(".text$0094915A")
bool cClassBDDA72DD::Stop()
{
	if (started)
	{
		service->RemoveTarget(static_cast<cIBDDA72DDTarget *>(this));
		started = false;
	}
	return true;
}

#pragma code_seg(".text$00949222")
bool cClassBDDA72DD::SetVolume(int32_t newVolume)
{
	volume = newVolume;
	for (CellList::iterator it = playing.begin(); it != playing.end(); ++it)
	{
		if (*it)
			(*it)->SetVolume(volume);
	}
	return true;
}

// (Unknown07, 0x00949ADE "return true", and Unknown36, 0x00949B73, are code
// the original shares with other classes; other sources define that code, so
// both are only declared here)

#pragma code_seg(".text$00949AE1")
bool cClassBDDA72DD::IsStarted()
{
	return started;
}

#pragma code_seg(".text$00949AE8")
bool cClassBDDA72DD::SetFlag135(bool flag)
{
	flag135 = flag;
	return true;
}

#pragma code_seg(".text$00949AF7")
bool cClassBDDA72DD::SetFlag60(bool flag)
{
	flag60 = flag;
	return true;
}

#pragma code_seg(".text$00949B03")
bool cClassBDDA72DD::SetValuesD8(int32_t a, int32_t b)
{
	valueD8 = a;
	valueDC = b;
	return true;
}

#pragma code_seg(".text$00949B1C")
bool cClassBDDA72DD::SetValue144(uint32_t value)
{
	value144 = value;
	return true;
}

#pragma code_seg(".text$00949B39")
uint32_t cClassBDDA72DD::GetValue144()
{
	return value144;
}

#pragma code_seg(".text$00949B40")
uint32_t cClassBDDA72DD::GetValue14C()
{
	return value14C;
}

#pragma code_seg(".text$00949B47")
int32_t cClassBDDA72DD::GetFirstColumn()
{
	return 0;
}

#pragma code_seg(".text$00949B4A")
cIBDDA72DDCell *cClassBDDA72DD::GetCell(int32_t, int32_t, uint32_t)
{
	return 0;
}

#pragma code_seg(".text$00949B4F")
void cClassBDDA72DD::SetTriple(const cBDDA72DDTriple &value)
{
	triple = value;
}

#pragma code_seg(".text$00949B6C")
const cBDDA72DDTriple &cClassBDDA72DD::GetTriple()
{
	return triple;
}

#pragma code_seg(".text$00949B76")
void cClassBDDA72DD::SetFlag16C(bool flag)
{
	flag16C = flag;
}

#pragma code_seg(".text$00949E8D")
bool cClassBDDA72DD::SetValue164(uint32_t value)
{
	value164 = value;
	Recompute();
	return true;
}

#pragma code_seg(".text$00949F6F")
bool cClassBDDA72DD::SetSeed(uint32_t seed)
{
	for (ChildMap::iterator it = children.begin(); it != children.end(); ++it)
	{
		(*it).second->SetSeed(seed);
		random.Seed(seed);
	}
	Recompute();
	return true;
}

#pragma code_seg(".text$00949FB9")
bool cClassBDDA72DD::SetY(uint32_t value)
{
	y = value;
	for (ChildMap::iterator it = children.begin(); it != children.end(); ++it)
		(*it).second->SetY(value);
	Recompute();
	return true;
}

#pragma code_seg(".text$00949FF9")
bool cClassBDDA72DD::SetX(uint32_t value)
{
	x = value;
	for (ChildMap::iterator it = children.begin(); it != children.end(); ++it)
		(*it).second->SetX(value);
	Recompute();
	return true;
}

#pragma code_seg(".text$0094A039")
bool cClassBDDA72DD::SetValue14C(uint32_t value)
{
	value14C = value;
	for (ChildMap::iterator it = children.begin(); it != children.end(); ++it)
		(*it).second->SetValue14C(value);
	Recompute();
	return true;
}

#pragma code_seg(".text$00948F62")
bool cClassBDDA72DD::PickCell(cIBDDA72DDCell *cell)
{
	uint32_t count = 0;
	for (uint32_t row = 0; row < mode58 + 1; row++)
		for (uint32_t col = 0; col < mode5C + 1; col++)
			if (gridFlags[row][col])
				count++;
	if (count == 0)
		return false;

	uint32_t newRow = lastRow;
	uint32_t newColumn = lastColumn;
	uint32_t pick = random.RandomUint32Uniform(count * 1000);
	bool found = false;
	for (uint32_t row = 0; row < mode58 + 1 && !found; row++)
	{
		for (uint32_t col = 0; col < mode5C + 1; col++)
		{
			if (gridFlags[row][col] && (row != lastRow || col != lastColumn))
			{
				if (pick < 1000)
				{
					newRow = row;
					newColumn = col;
					found = true;
					break;
				}
				pick -= 1000;
			}
		}
	}
	lastRow = newRow;
	lastColumn = newColumn;
	cell->SetFlag(flag60);
	cell->SetRange(valueD8, valueDC);
	cell->SetValues(gridA[newRow][newColumn], gridB[newRow][newColumn], gridC[newRow][newColumn]);
	return true;
}

#pragma code_seg(".text$00949348")
cIGZUnknown *cClassBDDA72DD::GetChild24(uint32_t key)
{
	for (Child24Map::iterator it = map24.begin(), end = map24.end(); it != end; ++it)
	{
		if ((*it).first == key)
			return (*it).second;
	}
	return 0;
}

#pragma code_seg(".text$0094970D")
void cClassBDDA72DD::OnTick(uint32_t)
{
	if (service && service->IsPaused())
		return;

	for (CellList::iterator it = playing.begin(); it != playing.end(); ++it)
	{
		if (!(*it)->Check())
		{
			playing.erase(it);
			break;
		}
	}

	int32_t seconds = 7 - enabledChildren;
	if (seconds < 2)
		seconds = 2;
	if (volume != 0 && timer.GetElapsedTime() - lastTime > (uint32_t)(seconds * 1000))
	{
		if (playing.size() < 4)
		{
			uint32_t pick = random.RandomUint32Uniform(totalWeight);
			uint32_t sum = 0;
			for (CellMap::iterator it = cells.begin(); it != cells.end(); ++it)
			{
				cIBDDA72DDCell *cell = (*it).second;
				if (cell)
				{
					cIBDDA72DDInner *inner = cell->GetInner();
					if (inner)
					{
						sum += inner->GetWeight();
						if (sum >= pick)
						{
							playing.push_back(cell);
							cell->SetVolume(volume);
							PickCell(cell);
							cell->Start();
							break;
						}
					}
				}
			}
		}
		timer.Reset();
		timer.Start();
		lastTime = 0;
	}

	for (CellList::iterator it = playing.begin(); it != playing.end(); ++it)
	{
		if (*it)
			(*it)->Update();
	}
}

#pragma code_seg(".text$00949C27")
bool cClassBDDA72DD::LoadChild(const cIGZString &path, uint32_t key)
{
	cRZAutoRefCountW3<cIDC1CF595> child;
	GZCOM()->GetClassObject(0x3C1CF59E, 0xDC1CF595, child.AsPPVoid());
	if (child)
	{
		if (child->LoadChild(path, 0))
		{
			children[key] = child;
			map24[key] = child->GetChild24(0);
			SetChildEnabled(key, false);
			child->SetVolume(volume);
			child->SetY(y);
			child->SetX(x);
			child->SetValue14C(value14C);
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$00949D19")
bool cClassBDDA72DD::Recompute()
{
	if (service && service->IsPaused())
		return true;

	cells.clear();
	cellCount = 0;
	totalWeight = 0;
	enabledChildren = 0;
	for (ChildMap::iterator it = children.begin(); it != children.end(); ++it)
	{
		uint32_t key = (*it).first;
		if (key)
		{
			std::map<uint32_t, bool>::iterator flag = flags30.find(key);
			if (flag != flags30.end() && (*flag).second)
			{
				enabledChildren++;
				cIDC1CF595 *child = (*it).second;
				if (child)
				{
					child->GetChild24(0);
					int32_t firstColumn = child->GetFirstColumn();
					int32_t lastColumn = child->GetLastColumn();
					int32_t firstRow = child->GetFirstRow();
					int32_t lastRow = child->GetLastRow();
					for (int32_t x = firstColumn; x <= lastColumn; x++)
					{
						for (int32_t y = firstRow; y <= lastRow; y++)
						{
							cIBDDA72DDCell *cell = child->GetCell(x, y, 0);
							if (cell)
							{
								cells[cellCount] = cell;
								cIBDDA72DDInner *inner = cell->GetInner();
								if (inner)
								{
									inners[cellCount] = inner;
									totalWeight += inner->GetWeight();
								}
								cellCount++;
							}
						}
					}
				}
			}
		}
	}
	return true;
}

#pragma code_seg(".text$00949EA4")
bool cClassBDDA72DD::SetChildEnabled(uint32_t key, bool enabled)
{
	flags30[key] = enabled;
	if (!enabled)
	{
		ChildMap::iterator it = children.find(key);
		if (it != children.end())
		{
			cRZAutoRefCountW3<cIDC1CF595> child;
			child = (*it).second;
			if (child)
			{
				child->GetChild24(0);
				int32_t firstColumn = child->GetFirstColumn();
				int32_t lastColumn = child->GetLastColumn();
				int32_t firstRow = child->GetFirstRow();
				int32_t lastRow = child->GetLastRow();
				for (int32_t x = firstColumn; x <= lastColumn; x++)
				{
					for (int32_t y = firstRow; y <= lastRow; y++)
					{
						cIBDDA72DDCell *cell = child->GetCell(x, y, 0);
						if (cell)
							cell->Stop();
					}
				}
			}
		}
	}
	Recompute();
	return true;
}

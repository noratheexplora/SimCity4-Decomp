#include <list>
#include <vector>
#include <stddef.h>
#include <new>
#include "gzcom.h"

template <class T> class SC4Alloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef SC4Alloc<U> other; };
	SC4Alloc() {}
	SC4Alloc(const SC4Alloc &) {}
	template <class U> SC4Alloc(const SC4Alloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(T *p, size_type);
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const SC4Alloc<T> &, const SC4Alloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const SC4Alloc<T> &, const SC4Alloc<U> &) { return false; }

class cISC4Occupant;
typedef std::list<cISC4Occupant *, SC4Alloc<cISC4Occupant *> > OccupantList;

class cRZRandom
{
public:
	cRZRandom(uint32_t startSeed);  // 0x00913A5C

protected:
	uint32_t integerSeed;
	uint32_t doubleSeed;
	int hasSavedGaussianNoise;
	double savedGaussianNoise;
};

class cISC4FloraSimulator : public cIGZUnknown { public: virtual void vfn_0x0c() = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(void *message) = 0; };
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(void *stream) = 0;
	virtual bool Read(void *stream) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

struct cCellRect
{
	int left, top, right, bottom;

	cCellRect() : left(0), top(0), right(0), bottom(0) {}
};

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator
{
public:
	cRandomCellIterator()
		: mState(1), mbUseStep(true), mbRectChanged(true), mCellCount(0), mIndex(0), mCurrent(0), mStep(1)
	{
	}

private:
	uint8_t mState;                 // 2 = finished
	bool mbUseStep;                 // too many cells for the list
	bool mbRectChanged;
	cCellRect mRect;                // +0x04
	int mCellCount;                 // +0x14
	std::vector<uint16_t> mCells;   // +0x18
	int mIndex;                     // +0x24
	int mCurrent;                   // +0x28
	int mStep;                      // +0x2C
};

class cSC4FloraSimulator : public cISC4FloraSimulator, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	cSC4FloraSimulator();
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual bool DoMessage(void *message);
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();

private:
	bool field_0x0c;
	int field_0x10, field_0x14, field_0x18, field_0x1c, field_0x20, field_0x24, field_0x28;
	bool field_0x2c, field_0x2d, field_0x2e, field_0x2f;
	float field_0x30, field_0x34;
	int field_0x38, field_0x3c, field_0x40, field_0x44, field_0x48, field_0x4c;
	bool field_0x50;
	cRandomCellIterator mCellIterator;  // +0x54
	int field_0x84;
	cRZRandom mRandom;             // +0x88
	float field_0xa0;
	OccupantList mKilledOccupants; // +0xa4
	int field_0xa8, field_0xac;
	float field_0xb0, field_0xb4;
};

#pragma code_seg(".text$006B1880")
cSC4FloraSimulator::cSC4FloraSimulator()
	: field_0x0c(false), field_0x10(0), field_0x14(0), field_0x18(0), field_0x1c(0), field_0x20(0), field_0x24(0),
	  field_0x28(0), field_0x2c(true), field_0x2d(true), field_0x2e(false), field_0x2f(false), field_0x30(1.0f), field_0x34(1.0f), field_0x38(1),
	  field_0x3c(1), field_0x40(0), field_0x44(6), field_0x48(1), field_0x4c(5), field_0x50(false),
	  mCellIterator(), mRandom(0xffffffff), field_0xa0(0.08f), field_0xa8(0), field_0xac(0), field_0xb0(1.0f), field_0xb4(4.0f)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

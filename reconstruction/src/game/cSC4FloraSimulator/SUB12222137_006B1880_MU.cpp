#include <list>
#include <vector>
#include <stddef.h>
#include <new>
#include "gzcom.h"

template <class T> class SC4Alloc_006B1880
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef SC4Alloc_006B1880<U> other; };
	SC4Alloc_006B1880() {}
	SC4Alloc_006B1880(const SC4Alloc_006B1880 &) {}
	template <class U> SC4Alloc_006B1880(const SC4Alloc_006B1880<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(T *p, size_type);
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const SC4Alloc_006B1880<T> &, const SC4Alloc_006B1880<U> &) { return true; }
template <class T, class U> inline bool operator!=(const SC4Alloc_006B1880<T> &, const SC4Alloc_006B1880<U> &) { return false; }

class cISC4Occupant_006B1880;
typedef std::list<cISC4Occupant_006B1880 *, SC4Alloc_006B1880<cISC4Occupant_006B1880 *> > OccupantList_006B1880;

class cRZRandom_006B1880
{
public:
	cRZRandom_006B1880(uint32_t startSeed);  // 0x00913A5C

protected:
	uint32_t integerSeed;
	uint32_t doubleSeed;
	int hasSavedGaussianNoise;
	double savedGaussianNoise;
};

class cISC4FloraSimulator_006B1880 : public cIGZUnknown { public: virtual void vfn_0x0c_006B1880() = 0; };
class cIGZMessageTarget2_006B1880 : public cIGZUnknown { public: virtual bool DoMessage(void *message) = 0; };
class cIGZSerializable_006B1880 : public cIGZUnknown
{
public:
	virtual bool Write(void *stream) = 0;
	virtual bool Read(void *stream) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

struct cCellRect_006B1880
{
	int left, top, right, bottom;

	cCellRect_006B1880() : left(0), top(0), right(0), bottom(0) {}
};

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator_006B1880
{
public:
	cRandomCellIterator_006B1880()
		: mState_006B1880(1), mbUseStep_006B1880(true), mbRectChanged_006B1880(true), mCellCount_006B1880(0), mIndex_006B1880(0), mCurrent_006B1880(0), mStep_006B1880(1)
	{
	}

private:
	uint8_t mState_006B1880;                 // 2 = finished
	bool mbUseStep_006B1880;                 // too many cells for the list
	bool mbRectChanged_006B1880;
	cCellRect_006B1880 mRect;                // +0x04
	int mCellCount_006B1880;                 // +0x14
	std::vector<uint16_t> mCells;   // +0x18
	int mIndex_006B1880;                     // +0x24
	int mCurrent_006B1880;                   // +0x28
	int mStep_006B1880;                      // +0x2C
};

class cSC4FloraSimulator_006B1880 : public cISC4FloraSimulator_006B1880, public cIGZMessageTarget2_006B1880, public cIGZSerializable_006B1880
{
public:
	cSC4FloraSimulator_006B1880();
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_006B1880();
	virtual bool DoMessage(void *message);
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();

private:
	bool field_0x0c_006B1880;
	int field_0x10_006B1880, field_0x14_006B1880, field_0x18_006B1880, field_0x1c_006B1880, field_0x20_006B1880, field_0x24_006B1880, field_0x28_006B1880;
	bool field_0x2c_006B1880, field_0x2d_006B1880, field_0x2e_006B1880, field_0x2f_006B1880;
	float field_0x30_006B1880, field_0x34_006B1880;
	int field_0x38_006B1880, field_0x3c_006B1880, field_0x40_006B1880, field_0x44_006B1880, field_0x48_006B1880, field_0x4c_006B1880;
	bool field_0x50_006B1880;
	cRandomCellIterator_006B1880 mCellIterator_006B1880;  // +0x54
	int field_0x84;
	cRZRandom_006B1880 mRandom_006B1880;             // +0x88
	float field_0xa0_006B1880;
	OccupantList_006B1880 mKilledOccupants; // +0xa4
	int field_0xa8_006B1880, field_0xac_006B1880;
	float field_0xb0_006B1880, field_0xb4_006B1880;
};

#pragma code_seg(".text$006B1880")
cSC4FloraSimulator_006B1880::cSC4FloraSimulator_006B1880()
	: field_0x0c_006B1880(false), field_0x10_006B1880(0), field_0x14_006B1880(0), field_0x18_006B1880(0), field_0x1c_006B1880(0), field_0x20_006B1880(0), field_0x24_006B1880(0),
	  field_0x28_006B1880(0), field_0x2c_006B1880(true), field_0x2d_006B1880(true), field_0x2e_006B1880(false), field_0x2f_006B1880(false), field_0x30_006B1880(1.0f), field_0x34_006B1880(1.0f), field_0x38_006B1880(1),
	  field_0x3c_006B1880(1), field_0x40_006B1880(0), field_0x44_006B1880(6), field_0x48_006B1880(1), field_0x4c_006B1880(5), field_0x50_006B1880(false),
	  mCellIterator_006B1880(), mRandom_006B1880(0xffffffff), field_0xa0_006B1880(0.08f), field_0xa8_006B1880(0), field_0xac_006B1880(0), field_0xb0_006B1880(1.0f), field_0xb4_006B1880(4.0f)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

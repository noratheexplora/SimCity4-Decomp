//@@block 00684790
#include <new>
#include <string.h>
#include <algorithm>
void *cRZNew(unsigned int size);      // 0x90cf54
void cRZDelete(void *block);          // 0x90cf63
extern "C" void *__cdecl MoveMemory_009eeb70(void *target, const void *source, unsigned int size);

// Vector whose push_back is expanded with its growth path, as in the integrated 00579C10.
// codegen-only: __forceinline (plain form tested: 0.658, growth path called out of line).
class cIndexVector
{
public:
	cIndexVector() : mBegin(0), mEnd(0), mCapacityEnd(0) {}
	~cIndexVector()
	{
		if (mBegin)
			cRZDelete(mBegin);
	}
	const unsigned long *begin() const { return mBegin; }
	unsigned int size() const { return mEnd - mBegin; }
	__forceinline void push_back(const unsigned long &value)
	{
		if (mEnd != mCapacityEnd)
		{
			new (mEnd) unsigned long(value);
			++mEnd;
		}
		else
			Grow(mEnd, value, 1);
	}

private:
	static unsigned long *Allocate(unsigned int count) { return count ? (unsigned long *)cRZNew(count * sizeof(unsigned long)) : 0; }
	static unsigned long *Copy(const unsigned long *first, const unsigned long *last, unsigned long *target)
	{
		int size = (const char *)last - (const char *)first;
		return last == first ? target : (unsigned long *)((char *)MoveMemory_009eeb70(target, first, size) + size);
	}
	__forceinline void Grow(unsigned long *position, const unsigned long &value, const unsigned int &count)
	{
		const unsigned int oldSize = size();
		const unsigned int capacity = oldSize + std::max(oldSize, count);
		unsigned long *newBegin = Allocate(capacity);
		unsigned long *inserted = Copy(mBegin, position, newBegin);
		*inserted = value;
		unsigned long *newEnd = inserted + 1;
		if (mBegin)
			cRZDelete(mBegin);
		mBegin = newBegin;
		mEnd = newEnd;
		mCapacityEnd = newBegin + capacity;
	}

	unsigned long *mBegin;
	unsigned long *mEnd;
	unsigned long *mCapacityEnd;
};

// Class and method names are inferred from the calls; slots from the binary.
struct tTriangle
{
	tTriangle() : a(0), b(0), c(0) {}
	unsigned long a, b, c;
};

class cITriangleSource
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void GetTriangle(unsigned long index, tTriangle &triangle);
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual unsigned long GetTriangleCount();
};

#define VFN_NAME2(a, b) a##b
#define VFN_NAME(a, b) VFN_NAME2(a, b)
#define VFN virtual void VFN_NAME(vfn_, __COUNTER__)();
#define VFN4 VFN VFN VFN VFN
#define VFN16 VFN4 VFN4 VFN4 VFN4
class cIIndexTarget
{
public:
	VFN16 VFN16 VFN16 VFN16 VFN16 VFN16 VFN4 VFN VFN
	virtual void SetIndices(const unsigned long *indices, unsigned long count);   // +0x198
};

class cTriangleOwner
{
public:
	void CopyIndices(cIIndexTarget *target);
	// Inferred: the count is tested at the loop top and never at the bottom, as with an inline method that
	// returns in two places; the test written in the loop itself gives 0.341.
	bool GetTriangle(unsigned long index, tTriangle &triangle)
	{
		if (index >= mTriangles->GetTriangleCount())
			return false;
		mTriangles->GetTriangle(index, triangle);
		return true;
	}

	char pad_0x00[0x104];
	cITriangleSource *mTriangles;
};

#pragma code_seg(".text$00684790")
void cTriangleOwner::CopyIndices(cIIndexTarget *target)
{
	cIndexVector indices;
	unsigned long i = 0;
	tTriangle triangle;
	while (GetTriangle(i, triangle))
	{
		indices.push_back(triangle.b);
		indices.push_back(triangle.a);
		indices.push_back(triangle.c);
		++i;
	}
	target->SetIndices(indices.begin(), indices.size());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00684790

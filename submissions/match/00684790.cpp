
#include <vector>
typedef std::vector<unsigned long> cIndexVector;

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
	target->SetIndices(&*indices.begin(), indices.size());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

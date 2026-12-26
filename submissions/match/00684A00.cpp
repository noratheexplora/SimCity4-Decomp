// Source: relates to STLport's std::vector (the binary contains its growth code). This version only uses the project's
// <vector> header and neutral names; no library text was copied into it. An earlier version, which was written after
// reading the STLport header, is not the one submitted here.
// Licence: STLport's own terms (its README and stlport.sourceforge.net/License.shtml): use, copying and modification
// are allowed without fee if the HP, SGI, Moscow Center for SPARC Technology and Boris Fomitchev notices are kept.
#include <vector>
#include "cRZAutoRefCount.h"
typedef std::vector<unsigned long> cIndexVector;

// Class and method names are inferred from the calls; slots and offsets from the binary.
struct tTriangle
{
	tTriangle() : a(0), b(0), c(0) {}
	unsigned long a, b, c;
};

class cITriangleSource
{
public:
	virtual void vfn_0x00();
	virtual unsigned long AddRef();
	virtual unsigned long Release();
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
class cIndexTarget
{
public:
	VFN16 VFN16 VFN16 VFN16 VFN16 VFN16 VFN4 VFN VFN
	virtual void SetIndices(const unsigned long *indices, unsigned long count);   // +0x198
};
class cChildWindow
{
public:
	VFN16 VFN16 VFN16 VFN16 VFN4
	virtual void vfn_0x110(int a, int b);
};
class cWindowBase
{
public:
	VFN16 VFN16 VFN VFN
	virtual cChildWindow *GetChildWindow(unsigned long id);   // +0x88
};

class cTriangleOwner
{
public:
	VFN4 VFN4 VFN4 VFN
	virtual void vfn_0x34(bool update);
	void UpdateIndices();

	char pad_0x04[4];
	cWindowBase mWindow;                 // +0x08
	char pad_0x0c[0xf8];
	cRZAutoRefCount<cITriangleSource> mTriangles;        // +0x104, smart pointer: the count test stays at the loop top only
	cIndexTarget mTarget;                // +0x108
	char pad_0x10c[0x11];
	bool mIndicesDirty;                  // +0x11d
};

#pragma code_seg(".text$00684A00")
void cTriangleOwner::UpdateIndices()
{
	cIndexVector indices;
	unsigned long i = 0;
	tTriangle triangle;
	while (i < mTriangles->GetTriangleCount())
	{
		mTriangles->GetTriangle(i, triangle);
		indices.push_back(triangle.b);
		indices.push_back(triangle.a);
		indices.push_back(triangle.c);
		++i;
	}
	mTarget.SetIndices(&*indices.begin(), indices.size());
	cChildWindow *child = mWindow.GetChildWindow(0xda0adbaa);
	mIndicesDirty = false;
	if (child)
		child->vfn_0x110(2, 0);
	vfn_0x34(true);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

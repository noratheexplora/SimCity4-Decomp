// NEAR MISSES of f61_dev.cpp (see notes in the report)
// The vertex buffer manager of the Direct3D 7 driver (nSGLDX7::cDevState_0088A2B0; class
// and member names inferred): a table of vertex buffers (0x30-byte entries), a
// list of queued draws and an index scratch buffer.
#include <vector>
#include "cRZRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

uint32_t GDVertexFormatStride_0088A2B0(int format);         // 0x008D0370
namespace nSGLDX7
{
template <int N> struct Idx_0088A2B0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_0088A2B0<N>) = 0; };
template <> struct Fill<0> {};

class IUnk7_0088A2B0
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
class IDDraw7_0088A2B0 : public Fill<26> { public: virtual long __stdcall TestCooperativeLevel_0088A2B0() = 0; };
class ID3D7_0088A2B0 : public Fill<5> { public: virtual long __stdcall CreateVertexBuffer_0088A2B0(void *desc, IUnk7_0088A2B0 **vb_0088A2B0, uint32_t flags) = 0; };
class ID3DDev7a_0088A2B0 : public Fill<3> { public: virtual long __stdcall GetCaps(void *caps_0088A2B0) = 0; };
class ID3DDev7_0088A2B0 : public Fill<31>
{
public:
	virtual long __stdcall DrawPrimitiveVB_0088A2B0(uint32_t type, void *vb_0088A2B0, uint32_t start, uint32_t count, uint32_t flags) = 0;
	virtual long __stdcall DrawIndexedPrimitiveVB_0088A2B0(uint32_t type, void *vb_0088A2B0, uint32_t start, uint32_t count, uint16_t *idx, uint32_t idxCount, uint32_t flags) = 0;
};
class IVB7_0088A2B0 : public Fill<3>
{
public:
	virtual long __stdcall Lock(uint32_t flags, void **data, uint32_t *size) = 0;
	virtual long __stdcall Unlock() = 0;
};

struct sTexEntry_0088A2B0
{
	sTexEntry_0088A2B0() {}
	sTexEntry_0088A2B0(const sTexEntry_0088A2B0 &o);               // 0x008895B0
	sTexEntry_0088A2B0 &operator=(const sTexEntry_0088A2B0 &o);    // 0x00889620
	sTexEntry_0088A2B0(IDDraw7_0088A2B0 *dd_, ID3D7_0088A2B0 *d3d_, uint32_t fmt_, uint32_t caps_)
		: dd_0088A2B0(dd_), d3d_0088A2B0(d3d_), vb_0088A2B0(0), capacity(0), fmt_0088A2B0(fmt_), caps_0088A2B0(caps_), cursor(0), batchStart_0088A2B0(0), discard(false), locked_0088A2B0(false)
	{
		stride = GDVertexFormatStride_0088A2B0(fmt_);
	}
	long Create(int count);                      // 0x008896B0
	void *Lock(int count, bool disc);          // 0x008899B0
	void Unlock();                               // 0x00889A90
	IDDraw7_0088A2B0 *dd_0088A2B0;           // +0x00
	ID3D7_0088A2B0 *d3d_0088A2B0;            // +0x04
	IUnk7_0088A2B0 *vb_0088A2B0;             // +0x08
	int capacity;          // +0x0C
	uint32_t fmt_0088A2B0;          // +0x10
	uint32_t caps_0088A2B0;         // +0x14
	void *lockPtr;         // +0x18
	int cursor;            // +0x1C
	int start;             // +0x20
	int batchStart_0088A2B0;        // +0x24
	uint32_t stride;       // +0x28
	bool discard;          // +0x2C
	bool locked_0088A2B0;           // +0x2D
};

struct sDraw_0088A2B0
{
	uint32_t prim, start, count;
	uint16_t *idx;
	uint32_t idxCount;
};

class cDrawList_0088A2B0 : public std::vector<sDraw_0088A2B0>
{
public:
	__declspec(noinline) void ClearAll_0088A2B0();   // 0x00889B00
	void PushBack_0088A2B0(const sDraw_0088A2B0 &x);          // 0x00889C90
	void Overflow(sDraw_0088A2B0 *pos, const sDraw_0088A2B0 &x, const char &ft, uint32_t n, bool atEnd);   // 0x00626330
};

class cDrvView_0088A2B0 { public: void FlushStages_0088A2B0(); };    // 0x00885DD0
uint32_t VertexFormatToFVF_0088A2B0(uint32_t format);
extern const uint32_t kPrimTable_0088A2B0[];                // 0x00AC4D74
uint32_t GDVertexFormatNumElements_0088A2B0(uint32_t format, uint32_t elementType);   // 0x008D04F0

class cIDevState_0088A2B0
{
public:
	virtual bool QueryInterfaceDS_0088A2B0(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t V3_0088A2B0(uint32_t) = 0;
	virtual uint32_t GetField10_0088A2B0(uint32_t index) = 0;
	virtual uint32_t GetField0C_0088A2B0(uint32_t index) = 0;
	virtual void *Lock(uint32_t index, uint32_t count) = 0;
	virtual void *Alloc(uint32_t index, uint32_t count) = 0;
	virtual void Unlock(uint32_t index) = 0;
	virtual void Draw_0088A2B0(uint32_t index, uint32_t prim) = 0;
	virtual void DrawIndexed_0088A2B0(uint32_t index, uint32_t prim, uint32_t idxCount, uint16_t *idx) = 0;
	virtual void RecreateAll_0088A2B0() = 0;
};

class cDevState_0088A2B0 : public cIDevState_0088A2B0, public cRZRefCount
{
public:
	cDevState_0088A2B0();                                         // 0x00889D80
	virtual ~cDevState_0088A2B0();                                // deleting destructor 0x0088A140
	virtual bool QueryInterfaceDS_0088A2B0(uint32_t iid, void **out);   // 0x00889220
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual uint32_t V3_0088A2B0(uint32_t) { return 0; }
	virtual uint32_t GetField10_0088A2B0(uint32_t index);         // 0x00889780
	virtual uint32_t GetField0C_0088A2B0(uint32_t index);         // 0x008897A0
	virtual void *Lock(uint32_t index, uint32_t count);   // 0x0088A1F0
	virtual void *Alloc(uint32_t index, uint32_t count); // 0x008897C0
	virtual void Unlock(uint32_t index);                 // 0x00889AC0
	virtual void Draw_0088A2B0(uint32_t index, uint32_t prim);    // 0x00889820
	virtual void DrawIndexed_0088A2B0(uint32_t index, uint32_t prim, uint32_t idxCount, uint16_t *idx);   // 0x00889870
	virtual void RecreateAll_0088A2B0();                          // 0x008898D0
	void SetDevices_0088A2B0(cDrvView_0088A2B0 *owner, ID3D7_0088A2B0 *d3d_0088A2B0, ID3DDev7_0088A2B0 *dev);   // 0x00889260
	long Update_0088A2B0();                                       // 0x00889BF0
	long Prepare_0088A2B0();                                      // 0x00889DE0
	void Release2_0088A2B0();                                     // 0x00889B60
	void Reset();                                        // 0x0088A1A0
	void *IndexSpace_0088A2B0(uint32_t count);                    // 0x0088A240
	void AddBuffer(uint32_t unused, IDDraw7_0088A2B0 *dd_0088A2B0, ID3D7_0088A2B0 *d3d_0088A2B0, ID3DDev7a_0088A2B0 *dev);   // 0x0088A2B0
private:
	cDrvView_0088A2B0 *owner;                  // +0x0C
	ID3D7_0088A2B0 *d3d_0088A2B0;                       // +0x10
	ID3DDev7_0088A2B0 *dev;                    // +0x14
	cDrawList_0088A2B0 draws;         // +0x18
	std::vector<uint16_t> indices;    // +0x24
	uint32_t indexUsed;               // +0x30
	std::vector<sTexEntry_0088A2B0> buffers;   // +0x34
};

#pragma code_seg(".text$0088A2B0")
void cDevState_0088A2B0::AddBuffer(uint32_t, IDDraw7_0088A2B0 *dd_0088A2B0, ID3D7_0088A2B0 *d3d_, ID3DDev7a_0088A2B0 *dev_)
{
	struct { uint32_t devCaps; char rest[0xe8]; } caps_0088A2B0;
	uint32_t flags = 0x10800;
	if (dev_->GetCaps(&caps_0088A2B0) >= 0 && (caps_0088A2B0.devCaps & 0x10000))
		flags = 0x10000;
	buffers.push_back(sTexEntry_0088A2B0(dd_0088A2B0, d3d_, 0xB, flags));
}
}
// submitted: e7-a; model claude-fable-5-2

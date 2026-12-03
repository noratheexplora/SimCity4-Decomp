// flags: o1
// Third image family converter (inferred name cGZCursorConv): builds a drawing
// surface or a Win32 cursor from an ICO/CUR file record. Layout as the second
// family: persist resource base (0x18 bytes), converter interface at +0x18
// (vtable 0x00AD97AC), buffer at +0x1C.
#include <string.h>
#include "gzcom.h"

class cIGZString;
class cIGZVariant;
class cIGZSerializable;
class cIGZOStream;
class cIGZIStream;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment : public cIGZUnknown
{
};

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int GetAccessFlags() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t size) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

// (each pair is declared value first; MSVC lays overload groups out in reverse)
class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;
	virtual bool GetFieldUint8(uint8_t &value) = 0;
	virtual bool GetFieldUint8(uint8_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint8(int8_t &value) = 0;
	virtual bool GetFieldSint8(int8_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint16(uint16_t &value) = 0;
	virtual bool GetFieldUint16(uint16_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint16(int16_t &value) = 0;
	virtual bool GetFieldSint16(int16_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint32(uint32_t &value) = 0;
	virtual bool GetFieldUint32(uint32_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint32(int32_t &value) = 0;
	virtual bool GetFieldSint32(int32_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint64(uint64_t &value) = 0;
	virtual bool GetFieldUint64(uint64_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint64(int64_t &value) = 0;
	virtual bool GetFieldSint64(int64_t *values, uint32_t count) = 0;
	virtual bool GetFieldFloat32(float &value) = 0;
	virtual bool GetFieldFloat32(float *values, uint32_t count) = 0;
	virtual bool GetFieldFloat64(double &value) = 0;
	virtual bool GetFieldFloat64(double *values, uint32_t count) = 0;
	virtual bool GetFieldString(cIGZString &value) = 0;
	virtual bool GetFieldResKey(cGZPersistResourceKey &value) = 0;
	virtual bool GetFieldVariant(cIGZVariant **value) = 0;
	virtual bool GetFieldVoid(void *data, uint32_t size) = 0;
	virtual bool SetFieldUint8(uint8_t value) = 0;
	virtual bool SetFieldUint8(const uint8_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint8(int8_t value) = 0;
	virtual bool SetFieldSint8(const int8_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint16(uint16_t value) = 0;
	virtual bool SetFieldUint16(const uint16_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint16(int16_t value) = 0;
	virtual bool SetFieldSint16(const int16_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint32(uint32_t value) = 0;
	virtual bool SetFieldUint32(const uint32_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint32(int32_t value) = 0;
	virtual bool SetFieldSint32(const int32_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint64(uint64_t value) = 0;
	virtual bool SetFieldUint64(const uint64_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint64(int64_t value) = 0;
	virtual bool SetFieldSint64(const int64_t *values, uint32_t count) = 0;
	virtual bool SetFieldFloat32(float value) = 0;
	virtual bool SetFieldFloat32(const float *values, uint32_t count) = 0;
	virtual bool SetFieldFloat64(double value) = 0;
	virtual bool SetFieldFloat64(const double *values, uint32_t count) = 0;
	virtual bool SetFieldString(const cIGZString &value) = 0;
	virtual bool SetFieldResKey(const cGZPersistResourceKey &value) = 0;
	virtual bool SetFieldVariant(const cIGZVariant *value) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

struct tFmt
{
	uint32_t a, b;
	tFmt(int v);          // 0x0044A490
	tFmt(const tFmt &o) : a(o.a), b(o.b) {}
};

// the drawing surface; slots by offset
class tSurf : public cIGZUnknown
{
public:
	virtual bool SetSize(uint32_t w, uint32_t h, tFmt f) = 0;   // +0x0C
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
	virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0;
	virtual void s20() = 0; virtual void s21() = 0;
	virtual void PutPixel(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void Clear(uint32_t c) = 0;                              // +0x5C
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
};

// the converter's buffer object (class 286A98A8, interface 834C471E)
class tBuf3 : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetCursor(void *cursor) = 0;     // +0x28
	virtual void SetSurface(tSurf *s) = 0;        // +0x2C
	virtual bool IsCursor() = 0;                  // +0x30
	virtual tSurf *GetSurface() = 0;              // +0x34
};

class cGZPersistResourceImpl : public cIGZUnknown
{
public:
	cGZPersistResourceImpl();    // 0x00975633
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00975395
	virtual uint32_t AddRef();                                   // 0x009753B7
	virtual uint32_t Release();                                  // 0x009753C5
	virtual void GetKey(cGZPersistResourceKey *key);             // 0x009753EA
	virtual bool SetKey(const cGZPersistResourceKey &key);       // 0x00975402
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance(uint32_t instance);                 // 0x0097541C
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl();   // 0x0097538E

	volatile uint32_t refCount;      // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

class cGZCOMFwk
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
	virtual cIGZUnknown *GetApp();
};
cGZCOMFwk *GZCOM();   // 0x0090DDF1

// the surface factory (0x00913C1A); slot 3 creates a surface
class tSurfFactory
{
public:
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual void CreateSurface(tSurf **out);   // +0x0C
};
tSurfFactory *SurfFactory();   // 0x00913C1A

// the app service that knows the module handle (interface 23EA70A1)
class tInstSvc : public cIGZUnknown
{
public:
	virtual void s3();
	virtual void *GetHInstance();   // +0x10
};

extern "C" __declspec(dllimport) void *__stdcall CreateCursor(void *hInst, int xHot, int yHot, int w, int h, const void *andPlane, const void *xorPlane);

// the converter interface at +0x18 (all slots pure in the original vtable 0x00AD97FC)
class cIGZImgConv3 : public cIGZUnknown
{
public:
	inline cIGZImgConv3() {}
	virtual bool SetBuffer(cIGZUnknown *b) = 0;                     // +0x0C
	virtual uint32_t GetBuffer(void **out) = 0;                     // +0x10
	virtual bool QueryBuffer(uint32_t iid, void **out) = 0;         // +0x14
	virtual bool Load(cIGZPersistDBSerialRecord *rec) = 0;          // +0x18
};

class cGZCursorConv : public cGZPersistResourceImpl, public cIGZImgConv3
{
public:
	cGZCursorConv();                  // 0x0097E1D5
	virtual ~cGZCursorConv();         // 0x0097DC54

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097DC7C
	virtual uint32_t AddRef();                                   // 0x00983E31
	virtual uint32_t Release();                                  // 0x00983E36

	virtual bool SetBuffer(cIGZUnknown *b);                      // 0x0097DCCD
	virtual uint32_t GetBuffer(void **out);                      // 0x0097DD91
	virtual bool QueryBuffer(uint32_t iid, void **out);          // 0x0097D00B
	virtual bool Load(cIGZPersistDBSerialRecord *rec);           // 0x0097DDAB

protected:
	tBuf3 *buf;        // +0x1C
};

#pragma code_seg(".text$0097DC54")
cGZCursorConv::~cGZCursorConv()
{
	if (buf)
		buf->Release();
	buf = 0;
}

#pragma code_seg(".text$0097E1D5")
cGZCursorConv::cGZCursorConv() : buf(0)
{
	GZCOM()->GetClassObject(0x286A98A8, 0x834C471E, (void **)&buf);
}

#pragma code_seg()

// flags: o1
// cRZOFStream (vtable 0x00AD19F8, names from the class tables): the output stream over a
// file, here its two constructors. The base classes' inline constructors set the byte
// order flag and the reference count.
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

class cIGZOStream : public cIGZUnknown
{
public:
	virtual bool Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(__int64 value) = 0;
	virtual bool SetUint64(unsigned __int64 value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *text) = 0;
	virtual bool SetGZStr(const cIGZString &text) = 0;
	virtual bool vfn_0x40() = 0;
	virtual bool SetVoid(const void *data, uint32_t length) = 0;
	virtual int32_t GetError() const = 0;
	virtual bool vfn_0x4C() = 0;
	virtual bool vfn_0x50() = 0;
};

class cRZOStream : public cIGZOStream   // vtable 0x00AD1818, destructor 0x0092B62D
{
public:
	cRZOStream(bool flag = true) : refCount(0), flag08(flag) {}   // 0x0092BBDE
	virtual ~cRZOStream();

protected:
	uint32_t refCount;      // +0x04
	bool flag08;            // +0x08
	cRZAutoRefCount<cIGZUnknown> object;   // +0x0C
};

class cRZTextOStream : public cRZOStream   // vtable 0x00AD1998
{
public:
	virtual ~cRZTextOStream();
};

// the standard library's file stream, declared as far as the constructors need
namespace _STL
{
template <class C> class char_traits;
template <class C, class T> class basic_ios { public: uint8_t pad_0x00[4]; };
template <class C, class T> class basic_ofstream : virtual public basic_ios<C, T>
{
public:
	basic_ofstream(const char *name, int mode);   // 0x0092CD8C
	uint8_t pad_0x04[0x110];
};
typedef basic_ofstream<char, char_traits<char> > ofstream;
enum { app = 0x01, binary = 0x04, out = 0x10, trunc = 0x20 };   // the open modes
}

class cRZOFStream : public cRZTextOStream
{
public:
	cRZOFStream(const cIGZString *path, bool binary, bool flag08, bool flag15, bool append);   // 0x0092CE7B
	cRZOFStream(const char *path, bool binary, bool flag08, bool flag15, bool append);         // 0x0092CEF6
	virtual ~cRZOFStream();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Flush();
	virtual bool SetSint8(int8_t value);
	virtual bool SetUint8(uint8_t value);
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual bool SetSint64(__int64 value);
	virtual bool SetUint64(unsigned __int64 value);
	virtual bool SetFloat32(float value);
	virtual bool SetFloat64(double value);
	virtual bool SetRZCharStr(const char *text);
	virtual bool SetGZStr(const cIGZString &text);
	virtual bool vfn_0x40();
	virtual bool SetVoid(const void *data, uint32_t length);
	virtual int32_t GetError() const;
	virtual bool vfn_0x4C();
	virtual bool vfn_0x50();

private:
	_STL::ofstream *stream;   // +0x10
	bool binary;             // +0x14
	bool flag15;             // +0x15
};

#pragma code_seg(".text$0092CE7B")
cRZOFStream::cRZOFStream(const cIGZString *path, bool binaryMode, bool f08, bool f15, bool append)
{
	stream = new _STL::ofstream(path->ToChar(), (append ? _STL::app : _STL::trunc) | (binaryMode ? _STL::binary : 0) | _STL::out);
	flag15 = f15;
	flag08 = f08;
	binary = binaryMode;
}
#pragma code_seg(".text$0092CEF6")
cRZOFStream::cRZOFStream(const char *path, bool binaryMode, bool f08, bool f15, bool append)
{
	stream = new _STL::ofstream(path, (append ? _STL::app : _STL::trunc) | (binaryMode ? _STL::binary : 0) | _STL::out);
	flag15 = f15;
	flag08 = f08;
	binary = binaryMode;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

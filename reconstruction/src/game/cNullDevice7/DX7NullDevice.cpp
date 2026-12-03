// The null Direct3D device of the Direct3D 7 driver (nSGLDX7, names inferred): a
// stand-in IDirect3DDevice7 (vtable 0x00AC4F58, 49 slots) handed out when no real
// device exists. Its methods only report success or E_NOTIMPL. Like the real
// interface its methods are stdcall with the object on the stack.
#include <string.h>
typedef unsigned int uint32_t;

extern const unsigned char kIIDDeviceA[16];   // 0x00AED060
extern const unsigned char kIIDDeviceB[16];   // 0x00AEFE68

namespace nSGLDX7
{

class cNullDevice7
{
public:
	virtual long __stdcall QueryInterface(const void *iid, void **out);   // slot 0
	virtual uint32_t __stdcall AddRef();                                  // slot 1
	virtual uint32_t __stdcall Release();                                 // slot 2
	long __stdcall Ok1(uint32_t);                                 // 0x0088B3E0
	long __stdcall NotImplemented1(uint32_t);                     // 0x0088B3F0
	long __stdcall Ok2(uint32_t, uint32_t);                       // 0x0088B410
	long __stdcall NotImplemented2(uint32_t, uint32_t);           // 0x0088B420
	long __stdcall Ok3(uint32_t, uint32_t, uint32_t);             // 0x0088B3D0
	long __stdcall NotImplemented3(uint32_t, uint32_t, uint32_t); // 0x0088B430
	long __stdcall Ok5(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);   // 0x0088B400
	long __stdcall Ok7(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);   // 0x0088B3C0
private:
	int refCount;
};

#pragma code_seg(".text$0088B380")
uint32_t __stdcall cNullDevice7::AddRef()
{
	return ++refCount;
}

#pragma code_seg(".text$0088B390")
uint32_t __stdcall cNullDevice7::Release()
{
	int count = --refCount;
	if (count == 0)
		delete this;
	return count;
}

#pragma code_seg(".text$0088B3C0")
long __stdcall cNullDevice7::Ok7(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
{
	return 0;
}

#pragma code_seg(".text$0088B3D0")
long __stdcall cNullDevice7::Ok3(uint32_t, uint32_t, uint32_t)
{
	return 0;
}

#pragma code_seg(".text$0088B3E0")
long __stdcall cNullDevice7::Ok1(uint32_t)
{
	return 0;
}

#pragma code_seg(".text$0088B3F0")
long __stdcall cNullDevice7::NotImplemented1(uint32_t)
{
	return 0x80004001;
}

#pragma code_seg(".text$0088B400")
long __stdcall cNullDevice7::Ok5(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
{
	return 0;
}

#pragma code_seg(".text$0088B410")
long __stdcall cNullDevice7::Ok2(uint32_t, uint32_t)
{
	return 0;
}

#pragma code_seg(".text$0088B420")
long __stdcall cNullDevice7::NotImplemented2(uint32_t, uint32_t)
{
	return 0x80004001;
}

#pragma code_seg(".text$0088B430")
long __stdcall cNullDevice7::NotImplemented3(uint32_t, uint32_t, uint32_t)
{
	return 0x80004001;
}

}  // namespace nSGLDX7
#pragma code_seg()

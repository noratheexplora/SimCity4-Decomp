// Two more factories of director 0x84FE3294 that live outside its file,
// with just enough of their classes for the inline constructors: the class
// names and the methods' names are not known.
#include "GZCOMDirectorSupport.h"
#include "cRZRefCount.h"

// --- 0xA73B81F0: reference counted, with two small interfaces -------------

class cIGZUnknownWithOne662730 : public cIGZUnknown
{
public:
	virtual void Method03() = 0;
};

class cIGZUnknownWithOne662731 : public cIGZUnknown
{
public:
	virtual void Method03b() = 0;
};

// vtables 0x00AAB0D8 (+0), 0x00AAB0C8 (+8), 0x00AAB0B8 (+0xC)
class cClassA73B81F0 : public cRZRefCount, public cIGZUnknownWithOne662730, public cIGZUnknownWithOne662731
{
public:
	virtual ~cClassA73B81F0();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x006625F0
	virtual uint32_t AddRef();                                   // 0x0057EB00
	virtual uint32_t Release();                                  // 0x006626F0
	virtual void Method03();                                     // 0x00662660
	virtual void Method03b();                                    // 0x006626C0
};

#pragma code_seg(".text$00662730")
cIGZUnknown *Create662730()
{
	// (the cIGZUnknown handed out is the second interface, at +0xC)
	return static_cast<cIGZUnknownWithOne662731 *>(new cClassA73B81F0);
}

// --- 0xA7847D6A: an out-of-line constructor --------------------------------

DECLARE_OPAQUE_CLASS(cClassA7847D6A_6841B0, 0x120)   // constructor 0x006841B0

#pragma code_seg(".text$00684260")
cIGZUnknown *Create684260()
{
	return new cClassA7847D6A_6841B0;
}

#pragma code_seg()

// flags: game
// Constructor of the view input control that drives a vehicle. The smart pointers are the ones Init (0x00565A10)
// assigns with AddRef and Release.
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cSC4BaseViewInputControl
{
public:
	cSC4BaseViewInputControl();                      // 0x005FB320
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
protected:
	int field_0x04;
	int field_0x08;
	uint32_t mID;                                    // +0x0c
	int mCursor;                                     // +0x10
	char pad_0x14[0x28 - 0x14];
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

class cIGZWinProc : public cIGZUnknown
{
public:
	virtual bool DoWinProcMessage(void *window, void *message);   // 0x0062C980
	virtual bool DoWinMsg(void *window, uint32_t id, uint32_t a, uint32_t b, uint32_t c);   // 0x0041D4C0
};

class cRZTimer
{
public:
	cRZTimer(int mode);                              // 0x0088FEDF
private:
	int data[6];
};

class cSC4ViewInputControlPlayerDrive : public cSC4BaseViewInputControl, public cIGZMessageTarget, public cIGZWinProc
{
public:
	cSC4ViewInputControlPlayerDrive();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(void *message);
	virtual bool DoWinProcMessage(void *window, void *message);
	virtual bool DoWinMsg(void *window, uint32_t id, uint32_t a, uint32_t b, uint32_t c);
private:
	cRZAutoRefCount<cIGZUnknown> mAutomaton;         // +0x30
	cRZAutoRefCount<cIGZUnknown> mWindow;            // +0x34
	int field_0x38;
	bool field_0x3c;
	float field_0x40;
	bool field_0x44;
	bool field_0x45;
	cRZTimer mTimer;                                 // +0x48
	int field_0x60;
	std::list<int> mList;                            // +0x64
	void *mScaleSource;                              // +0x68
	float mScale;                                    // +0x6c
	float mInverseScale;                             // +0x70
	void *mString0x74;                               // +0x74, four strings made by Init
	void *mString0x78;                                // not set here
	void *mString0x7c;
	void *mString0x80;
	void *mAutomatonHitTest;                         // +0x84
	void *mTargetHitTest;                            // +0x88
	cRZAutoRefCount<cIGZUnknown> field_0x8c, field_0x90, field_0x94, field_0x98;
	cRZAutoRefCount<cIGZUnknown> mGoal;              // +0x9c
	cRZAutoRefCount<cIGZUnknown> field_0xa0, field_0xa4, field_0xa8;
	cRZAutoRefCount<cIGZUnknown> mSituation;         // +0xac
	cRZAutoRefCount<cIGZUnknown> field_0xb0;
	void *field_0xb4;
	void *field_0xb8;
};

#pragma code_seg(".text$00565480")
cSC4ViewInputControlPlayerDrive::cSC4ViewInputControlPlayerDrive()
	: field_0x38(0), field_0x3c(true), field_0x40(0.042f), field_0x44(false), field_0x45(false), mTimer(4),
	  field_0x60(0), mScaleSource(0), mScale(1.0f), mInverseScale(1.0f), mString0x74(0), mString0x7c(0), mString0x80(0),
	  mAutomatonHitTest(0), mTargetHitTest(0), field_0xb4(0), field_0xb8(0)
{
	mID = 0x2b709676;
	mCursor = 0xc16c4e1b;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

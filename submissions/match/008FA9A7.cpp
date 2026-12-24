// flags: o1
// cGZWinHTML::CancelCurrentLoadRequest (class tables): the cIGZWinHTML override (slot 24) of the HTML window.
// It runs with `this` adjusted to the cIGZWinHTML subobject at +0xD8.
#include "models/GZWinCore.h"

// (only the slots below are known)
class cIGZWinHTML : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void LoadURL(const cIGZString &url, bool reload);                         // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool SetDocument(const std::string &text, const cRZString &baseURL);       // +0x58
	virtual void vfn_0x5c();
	virtual bool CancelCurrentLoadRequest();                                           // +0x60
	virtual bool DoLinkJump(const cIGZString &url);                                    // +0x64
};

class cGZWinHTML : public cGZWin, public cIGZWinHTML
{
public:
	virtual bool CancelCurrentLoadRequest();

	char pad_0xdc[0x180 - 0xdc];
	uint32_t style;          // +0x180
	char pad_0x184[0x464 - 0x184];
	int32_t documentState;   // +0x464
};

enum { kGZMSG_HTMLDocumentStateChanged = 0xE4A85D8F };

#pragma code_seg(".text$008FA9A7")
bool cGZWinHTML::CancelCurrentLoadRequest()
{
	if (documentState == 1)
	{
		documentState = 0;
		cGZMessage msg;
		msg.type = kGZMSG_HTMLDocumentStateChanged;
		msg.data2 = 0;
		msg.data3 = 1;
		msg.data1 = reinterpret_cast<uint32_t>(static_cast<cIGZWin *>(this));
		SendMsg(notificationTarget, msg);
		return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// flags: o1
// cGZWinHTML::DoLinkJump (class tables): the cIGZWinHTML override (slot 25) of the HTML window.
// It runs with `this` adjusted to the cIGZWinHTML subobject at +0xD8.
#include "models/GZWinCore.h"

// (a window message built in place)
struct cGZWinMessage : public cGZMessage
{
	cGZWinMessage(uint32_t msgType, uint32_t d1, uint32_t d2, uint32_t d3)
	{
		type = msgType;
		data1 = d1;
		data2 = d2;
		data3 = d3;
	}
};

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
	virtual bool DoLinkJump(const cIGZString &url);

	char pad_0xdc[0x180 - 0xdc];
	uint32_t style;          // +0x180
	char pad_0x184[0x464 - 0x184];
	int32_t documentState;   // +0x464
};

enum { kGZMSG_HTMLLinkJump = 0xE4A85D91 };

#pragma code_seg(".text$008FB771")
bool cGZWinHTML::DoLinkJump(const cIGZString &url)
{
	cRZAutoRefCount<cIGZString> link(new cRZString(url));
	cGZWinMessage msg(kGZMSG_HTMLLinkJump, (uint32_t)static_cast<cIGZWin *>(this), (uint32_t)(cIGZString *)link, 0);
	bool handled = SendMsg(notificationTarget, msg);
	if (handled && (style & 0x20))
		LoadURL(*link, false);
	return handled;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

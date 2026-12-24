#include "cRZAutoRefCount.h"
class cIGZMessage2Standard
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual void vfn_0xc();
    virtual unsigned int GetType();    // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void *GetVoid1();    // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void *GetVoid2();    // +0x3c
};
class cIGZMessageTarget2
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual bool DoMessage(cIGZMessage2Standard *message);    // +0xc
};
class cGZWin
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
    virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual unsigned int SetFlag(unsigned int flag, bool on);    // +0x110
    char pad_0x04[0xd4];
};
struct cSC4Preferences
{
    char pad_0x000[0xf11];
    unsigned char showClouds;   // +0xf11, name inferred
};
class cISC4App
{
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual cSC4Preferences *GetPreferences();    // +0x98
};
extern cISC4App *gApp;   // 0xB43C94
class cSC4CameraControl
{
public:
    void SendViewChangeMessage();   // 0x7CC5B0
};
class cSC4WinRegionView : public cGZWin
{
};
class cSC4WinRegionClouds : public cGZWin
{
};
class cISC4CommandTarget
{
public:
    virtual void vfn_0x0();
};
class cSC4WinRegionScreen : public cGZWin, public cISC4CommandTarget, public cIGZMessageTarget2
{
public:
    virtual bool DoMessage(cIGZMessage2Standard *message);
    bool ProcessCommand(unsigned int command, void *arguments, void *result);   // 0x7AF720

    cRZAutoRefCount<cSC4WinRegionView> mRegionView;   // +0xe0
    cRZAutoRefCount<cSC4WinRegionClouds> mClouds;     // +0xe4
    cRZAutoRefCount<cGZWin> mBackdrop;                // +0xe8
    char pad_0xec[0x164 - 0xec];
    cSC4CameraControl *mCameraControl;                // +0x164
};
#pragma code_seg(".text$007B0AF0")
bool cSC4WinRegionScreen::DoMessage(cIGZMessage2Standard *message)
{
    unsigned int type = message->GetType();
    cRZAutoRefCount<cIGZMessage2Standard> command;
    if (message->QueryInterface(0x4b99446a, command.AsPPVoid()))
    {
        void *arguments = message->GetVoid1();
        void *result = message->GetVoid2();
        ProcessCommand(type, arguments, result);
        return true;
    }
    switch (type)
    {
    case 0x231bbf91:
    {
        cSC4Preferences *preferences = gApp->GetPreferences();
        if (mClouds)
            mClouds->SetFlag(1, preferences->showClouds != 0);
        break;
    }
    case 0x2b96b3ea:
        mCameraControl->SendViewChangeMessage();
        mBackdrop->SetFlag(1, true);
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

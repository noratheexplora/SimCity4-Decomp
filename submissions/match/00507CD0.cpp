#include "cRZAutoRefCount.h"
struct cIGZUnknown
{
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cIGZMessage2 : cIGZUnknown
{
    virtual void vfn_0x0c();
    virtual unsigned GetType();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
};
struct cIGZMessage2Standard : cIGZMessage2
{
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual cIGZUnknown *GetVoid1();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual unsigned GetData2();
};
struct AutomatonController_00507CD0
{
    char pad_0x00[0x28];
    cRZAutoRefCount<cIGZUnknown> sender; // +0x28
};
struct cSC4AutomatonBase_00507CD0
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
    virtual AutomatonController_00507CD0 *GetController(int kind);
    char pad_0x04[0x34];
};
struct cIGZMessageTarget2 { virtual bool DoMessage(cIGZMessage2 *message); };
struct cSC4Automaton_00507CD0 : cSC4AutomatonBase_00507CD0, cIGZMessageTarget2
{
    virtual bool DoMessage(cIGZMessage2 *message);
};
#pragma code_seg(".text$00507CD0")
bool cSC4Automaton_00507CD0::DoMessage(cIGZMessage2 *message)
{
    bool handled = false;
    if (message->GetType() == 0x9d92fc3)
    {
        cIGZMessage2Standard *standard = static_cast<cIGZMessage2Standard *>(message);
        unsigned state = standard->GetData2();
        if (state >= 2 && state <= 3)
        {
            AutomatonController_00507CD0 *controller = GetController(0x34);
            if (controller != 0)
            {
                cIGZUnknown *sender = standard->GetVoid1();
                if (controller->sender == sender)
                {
                    controller->sender = 0;
                    vfn_0xd4();
                }
            }
            handled = true;
        }
    }
    return handled;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

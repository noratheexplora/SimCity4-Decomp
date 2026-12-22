// cSC4View3DWin_007F53C0::DoMessage (007F53C0)
#include <list>

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : object(0) {}
    cRZAutoRefCount(T *source);                         // 0x4F20C0
    ~cRZAutoRefCount() { if (object) object->Release(); }
    void **AsPPVoid();                                  // 0x4F20A0
    T *operator->() const { return object; }
    operator T *() const { return object; }
    T *object;
};
struct cIGZMessage2_007F53C0 : cIGZUnknown {
    virtual void vfn_0x0c_007F53C0();
    virtual unsigned GetType();                         // +0x10
    virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0(); virtual void vfn_0x20_007F53C0();
    virtual int GetData1();                             // +0x24
    virtual void *GetVoid1();                           // +0x28
    virtual void vfn_0x2c_007F53C0(); virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0();
    virtual int GetInt1();                              // +0x38
    virtual int GetInt2();                              // +0x3c
    virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0(); virtual void vfn_0x48_007F53C0();
    virtual int GetInt3();                              // +0x4c
    virtual void vfn_0x50_007F53C0(); virtual void vfn_0x54_007F53C0(); virtual void vfn_0x58_007F53C0(); virtual void vfn_0x5c_007F53C0();
    virtual void vfn_0x60_007F53C0(); virtual void vfn_0x64_007F53C0(); virtual void vfn_0x68_007F53C0(); virtual void vfn_0x6c_007F53C0();
    virtual void vfn_0x70_007F53C0();
    virtual bool GetInterface(unsigned iid, void **object); // +0x74
    virtual void vfn_0x78_007F53C0(); virtual void vfn_0x7c_007F53C0();
    virtual int GetData(int index);                     // +0x80
};
struct cRunnable_007F53C0 {
    virtual void vfn_0x00_007F53C0(); virtual void vfn_0x04_007F53C0(); virtual void vfn_0x08_007F53C0(); virtual void vfn_0x0c_007F53C0();
    virtual void vfn_0x10_007F53C0(); virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0();
    virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0(); virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0();
    virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0(); virtual void vfn_0x38_007F53C0(); virtual void vfn_0x3c_007F53C0();
    virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0(); virtual void vfn_0x48_007F53C0(); virtual void vfn_0x4c_007F53C0();
    virtual void Run();                                 // +0x50
};
struct cCaptionPanel_007F53C0 { void SetCaption(int id, cIGZUnknown *text); }; // 0x777640
struct cWindowManager_007F53C0 {
    virtual void vfn_0x00_007F53C0(); virtual void vfn_0x04_007F53C0(); virtual void vfn_0x08_007F53C0(); virtual void vfn_0x0c_007F53C0();
    virtual void vfn_0x10_007F53C0(); virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0();
    virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0(); virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0();
    virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0(); virtual void vfn_0x38_007F53C0(); virtual void vfn_0x3c_007F53C0();
    virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0(); virtual void vfn_0x48_007F53C0(); virtual void vfn_0x4c_007F53C0();
    virtual void vfn_0x50_007F53C0(); virtual void vfn_0x54_007F53C0(); virtual void vfn_0x58_007F53C0(); virtual void vfn_0x5c_007F53C0();
    virtual void vfn_0x60_007F53C0(); virtual void vfn_0x64_007F53C0(); virtual void vfn_0x68_007F53C0(); virtual void vfn_0x6c_007F53C0();
    virtual void vfn_0x70_007F53C0(); virtual void vfn_0x74_007F53C0(); virtual void vfn_0x78_007F53C0(); virtual void vfn_0x7c_007F53C0();
    virtual void vfn_0x80_007F53C0();
    virtual void GetCursorPosition(int *x, int *y);     // +0x84
};
struct cSpeedControl_007F53C0 {
    virtual void vfn_0x00_007F53C0(); virtual void vfn_0x04_007F53C0(); virtual void vfn_0x08_007F53C0(); virtual void vfn_0x0c_007F53C0();
    virtual void vfn_0x10_007F53C0(); virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0();
    virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0(); virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0();
    virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0(); virtual void vfn_0x38_007F53C0();
    virtual bool IsPaused();                            // +0x3c
};
struct cStatusSprite_007F53C0 : cIGZUnknown {
    virtual void vfn_0x0c_007F53C0(); virtual void vfn_0x10_007F53C0();
    virtual void SetState(int state, bool on);          // +0x14
    virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0(); virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0();
    virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0(); virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0();
    virtual void vfn_0x38_007F53C0(); virtual void vfn_0x3c_007F53C0(); virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0();
    virtual void vfn_0x48_007F53C0(); virtual void vfn_0x4c_007F53C0(); virtual void vfn_0x50_007F53C0(); virtual void vfn_0x54_007F53C0();
    virtual void vfn_0x58_007F53C0(); virtual void vfn_0x5c_007F53C0(); virtual void vfn_0x60_007F53C0(); virtual void vfn_0x64_007F53C0();
    virtual void vfn_0x68_007F53C0(); virtual void vfn_0x6c_007F53C0(); virtual void vfn_0x70_007F53C0(); virtual void vfn_0x74_007F53C0();
    virtual void vfn_0x78_007F53C0(); virtual void vfn_0x7c_007F53C0(); virtual void vfn_0x80_007F53C0(); virtual void vfn_0x84_007F53C0();
    virtual void vfn_0x88_007F53C0(); virtual void vfn_0x8c_007F53C0(); virtual void vfn_0x90_007F53C0(); virtual void vfn_0x94_007F53C0();
    virtual void vfn_0x98_007F53C0(); virtual void vfn_0x9c_007F53C0(); virtual void vfn_0xa0_007F53C0(); virtual void vfn_0xa4_007F53C0();
    virtual void vfn_0xa8_007F53C0(); virtual void vfn_0xac_007F53C0();
    virtual void SetOffset(int offset, int duration);   // +0xb0
};
struct cSpriteOwner_007F53C0 {
    virtual void vfn_0x00_007F53C0(); virtual void vfn_0x04_007F53C0(); virtual void vfn_0x08_007F53C0(); virtual void vfn_0x0c_007F53C0();
    virtual void vfn_0x10_007F53C0(); virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0();
    virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0(); virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0();
    virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0(); virtual void vfn_0x38_007F53C0(); virtual void vfn_0x3c_007F53C0();
    virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0(); virtual void vfn_0x48_007F53C0(); virtual void vfn_0x4c_007F53C0();
    virtual void vfn_0x50_007F53C0(); virtual void vfn_0x54_007F53C0(); virtual void vfn_0x58_007F53C0(); virtual void vfn_0x5c_007F53C0();
    virtual void vfn_0x60_007F53C0(); virtual void vfn_0x64_007F53C0(); virtual void vfn_0x68_007F53C0(); virtual void vfn_0x6c_007F53C0();
    virtual void vfn_0x70_007F53C0(); virtual void vfn_0x74_007F53C0(); virtual void vfn_0x78_007F53C0(); virtual void vfn_0x7c_007F53C0();
    virtual void vfn_0x80_007F53C0(); virtual void vfn_0x84_007F53C0(); virtual void vfn_0x88_007F53C0(); virtual void vfn_0x8c_007F53C0();
    virtual bool GetSprite(unsigned clsid, unsigned id, void **object); // +0x90
};
struct cGameOptions_007F53C0 { char pad_0x000[0x39c]; bool field_0x39c; };
struct cGameContext_007F53C0 { int field_0x0, field_0x4, field_0x8; cGameOptions_007F53C0 *options; };
extern cGameContext_007F53C0 *g_context_00B43CC4_007F53C0;
bool IsBudgetWindowAllowed_007F53C0();                           // 0x5F9000

// first base of the window class (vtable at +0x00)
struct cIView3DWin_007F53C0 {
    virtual void vfn_0x00_007F53C0(); virtual void vfn_0x04_007F53C0(); virtual void vfn_0x08_007F53C0(); virtual void vfn_0x0c_007F53C0();
    virtual void vfn_0x10_007F53C0(); virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0();
    virtual void OnCommand_007F53C0(unsigned type, void *data1, int data2); // +0x1c
    virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0(); virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0();
    virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0(); virtual void vfn_0x38_007F53C0(); virtual void vfn_0x3c_007F53C0();
    virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0(); virtual void vfn_0x48_007F53C0(); virtual void vfn_0x4c_007F53C0();
    virtual void vfn_0x50_007F53C0(); virtual void vfn_0x54_007F53C0(); virtual void vfn_0x58_007F53C0(); virtual void vfn_0x5c_007F53C0();
    virtual void vfn_0x60_007F53C0(); virtual void vfn_0x64_007F53C0(); virtual void vfn_0x68_007F53C0();
    virtual void SetScroll_007F53C0(int value);                  // +0x6c
    virtual void vfn_0x70_007F53C0(); virtual void vfn_0x74_007F53C0(); virtual void vfn_0x78_007F53C0(); virtual void vfn_0x7c_007F53C0();
    virtual void vfn_0x80_007F53C0(); virtual void vfn_0x84_007F53C0(); virtual void vfn_0x88_007F53C0(); virtual void vfn_0x8c_007F53C0();
    virtual void vfn_0x90_007F53C0(); virtual void vfn_0x94_007F53C0(); virtual void vfn_0x98_007F53C0(); virtual void vfn_0x9c_007F53C0();
    virtual void vfn_0xa0_007F53C0(); virtual void vfn_0xa4_007F53C0(); virtual void vfn_0xa8_007F53C0(); virtual void vfn_0xac_007F53C0();
    virtual void vfn_0xb0_007F53C0(); virtual void vfn_0xb4_007F53C0(); virtual void vfn_0xb8_007F53C0(); virtual void vfn_0xbc_007F53C0();
    virtual void vfn_0xc0_007F53C0(); virtual void vfn_0xc4_007F53C0(); virtual void vfn_0xc8_007F53C0(); virtual void vfn_0xcc_007F53C0();
    virtual void vfn_0xd0_007F53C0(); virtual void vfn_0xd4_007F53C0(); virtual void vfn_0xd8_007F53C0(); virtual void vfn_0xdc_007F53C0();
    virtual void vfn_0xe0_007F53C0(); virtual void vfn_0xe4_007F53C0(); virtual void vfn_0xe8_007F53C0();
    virtual void Quit_007F53C0();                                // +0xec
};
struct cIGZMessageTarget2_007F53C0 {
    virtual bool tgt_QueryInterface_007F53C0(unsigned iid, void **object);
    virtual unsigned tgt_AddRef_007F53C0();
    virtual unsigned tgt_Release_007F53C0();
    virtual bool DoMessage(cIGZMessage2_007F53C0 *message);      // +0x0c
    int field_0x04;
};
struct cChildWindow_007F53C0 {
    virtual void vfn_0x00_007F53C0(); virtual void vfn_0x04_007F53C0(); virtual void vfn_0x08_007F53C0(); virtual void vfn_0x0c_007F53C0();
    virtual void vfn_0x10_007F53C0(); virtual void vfn_0x14_007F53C0(); virtual void vfn_0x18_007F53C0(); virtual void vfn_0x1c_007F53C0();
    virtual void vfn_0x20_007F53C0(); virtual void vfn_0x24_007F53C0(); virtual void vfn_0x28_007F53C0(); virtual void vfn_0x2c_007F53C0();
    virtual void vfn_0x30_007F53C0(); virtual void vfn_0x34_007F53C0(); virtual void vfn_0x38_007F53C0(); virtual void vfn_0x3c_007F53C0();
    virtual void vfn_0x40_007F53C0(); virtual void vfn_0x44_007F53C0(); virtual void vfn_0x48_007F53C0(); virtual void vfn_0x4c_007F53C0();
    virtual void vfn_0x50_007F53C0(); virtual void vfn_0x54_007F53C0(); virtual void vfn_0x58_007F53C0(); virtual void vfn_0x5c_007F53C0();
    virtual void vfn_0x60_007F53C0(); virtual void vfn_0x64_007F53C0(); virtual void vfn_0x68_007F53C0(); virtual void vfn_0x6c_007F53C0();
    virtual void vfn_0x70_007F53C0(); virtual void vfn_0x74_007F53C0(); virtual void vfn_0x78_007F53C0(); virtual void vfn_0x7c_007F53C0();
    virtual void vfn_0x80_007F53C0(); virtual void vfn_0x84_007F53C0(); virtual void vfn_0x88_007F53C0(); virtual void vfn_0x8c_007F53C0();
    virtual void vfn_0x90_007F53C0(); virtual void vfn_0x94_007F53C0(); virtual void vfn_0x98_007F53C0(); virtual void vfn_0x9c_007F53C0();
    virtual void vfn_0xa0_007F53C0(); virtual void vfn_0xa4_007F53C0(); virtual void vfn_0xa8_007F53C0(); virtual void vfn_0xac_007F53C0();
    virtual void vfn_0xb0_007F53C0(); virtual void vfn_0xb4_007F53C0(); virtual void vfn_0xb8_007F53C0(); virtual void vfn_0xbc_007F53C0();
    virtual void vfn_0xc0_007F53C0(); virtual void vfn_0xc4_007F53C0(); virtual void vfn_0xc8_007F53C0(); virtual void vfn_0xcc_007F53C0();
    virtual void vfn_0xd0_007F53C0(); virtual void vfn_0xd4_007F53C0(); virtual void vfn_0xd8_007F53C0(); virtual void vfn_0xdc_007F53C0();
    virtual void vfn_0xe0_007F53C0(); virtual void vfn_0xe4_007F53C0(); virtual void vfn_0xe8_007F53C0(); virtual void vfn_0xec_007F53C0();
    virtual void vfn_0xf0_007F53C0(); virtual void vfn_0xf4_007F53C0(); virtual void vfn_0xf8_007F53C0(); virtual void vfn_0xfc_007F53C0();
    virtual void vfn_0x100_007F53C0(); virtual void vfn_0x104_007F53C0(); virtual void vfn_0x108_007F53C0(); virtual void vfn_0x10c_007F53C0();
    virtual void SetFlag(int flag, bool on);            // +0x110
};
// third base (vtable at +0x0c)
struct cGZWinBase_007F53C0 {
    virtual void win_0x00_007F53C0(); virtual void win_0x04_007F53C0(); virtual void win_0x08_007F53C0(); virtual void win_0x0c_007F53C0();
    virtual void win_0x10_007F53C0(); virtual void win_0x14_007F53C0(); virtual void win_0x18_007F53C0(); virtual void win_0x1c_007F53C0();
    virtual void win_0x20_007F53C0(); virtual void win_0x24_007F53C0(); virtual void win_0x28_007F53C0(); virtual void win_0x2c_007F53C0();
    virtual void win_0x30_007F53C0(); virtual void win_0x34_007F53C0(); virtual void win_0x38_007F53C0(); virtual void win_0x3c_007F53C0();
    virtual void win_0x40_007F53C0(); virtual void win_0x44_007F53C0(); virtual void win_0x48_007F53C0(); virtual void win_0x4c_007F53C0();
    virtual void win_0x50_007F53C0(); virtual void win_0x54_007F53C0(); virtual void win_0x58_007F53C0(); virtual void win_0x5c_007F53C0();
    virtual void win_0x60_007F53C0(); virtual void win_0x64_007F53C0(); virtual void win_0x68_007F53C0(); virtual void win_0x6c_007F53C0();
    virtual void win_0x70_007F53C0(); virtual void win_0x74_007F53C0(); virtual void win_0x78_007F53C0(); virtual void win_0x7c_007F53C0();
    virtual void win_0x80_007F53C0(); virtual void win_0x84_007F53C0(); virtual void win_0x88_007F53C0();
    virtual cChildWindow_007F53C0 *GetChildWindow_007F53C0(unsigned id);  // +0x8c
    virtual void win_0x90_007F53C0(); virtual void win_0x94_007F53C0(); virtual void win_0x98_007F53C0(); virtual void win_0x9c_007F53C0();
    virtual void win_0xa0_007F53C0(); virtual void win_0xa4_007F53C0(); virtual void win_0xa8_007F53C0(); virtual void win_0xac_007F53C0();
    virtual void win_0xb0_007F53C0(); virtual void win_0xb4_007F53C0(); virtual void win_0xb8_007F53C0(); virtual void win_0xbc_007F53C0();
    virtual void win_0xc0_007F53C0(); virtual void win_0xc4_007F53C0(); virtual void win_0xc8_007F53C0(); virtual void win_0xcc_007F53C0();
    virtual void win_0xd0_007F53C0(); virtual void win_0xd4_007F53C0(); virtual void win_0xd8_007F53C0(); virtual void win_0xdc_007F53C0();
    virtual void win_0xe0_007F53C0(); virtual void win_0xe4_007F53C0(); virtual void win_0xe8_007F53C0(); virtual void win_0xec_007F53C0();
    virtual void win_0xf0_007F53C0(); virtual void win_0xf4_007F53C0(); virtual void win_0xf8_007F53C0(); virtual void win_0xfc_007F53C0();
    virtual void win_0x100_007F53C0(); virtual void win_0x104_007F53C0(); virtual void win_0x108_007F53C0(); virtual void win_0x10c_007F53C0();
    virtual void win_0x110_007F53C0(); virtual void win_0x114_007F53C0(); virtual void win_0x118_007F53C0(); virtual void win_0x11c_007F53C0();
    virtual void win_0x120_007F53C0(); virtual void win_0x124_007F53C0(); virtual void win_0x128_007F53C0(); virtual void win_0x12c_007F53C0();
    virtual void win_0x130_007F53C0(); virtual void win_0x134_007F53C0(); virtual void win_0x138_007F53C0(); virtual void win_0x13c_007F53C0();
    virtual void win_0x140_007F53C0(); virtual void win_0x144_007F53C0(); virtual void win_0x148_007F53C0(); virtual void win_0x14c_007F53C0();
    virtual void win_0x150_007F53C0(); virtual void win_0x154_007F53C0(); virtual void win_0x158_007F53C0(); virtual void win_0x15c_007F53C0();
    virtual void win_0x160_007F53C0(); virtual void win_0x164_007F53C0(); virtual void win_0x168_007F53C0(); virtual void win_0x16c_007F53C0();
    virtual void win_0x170_007F53C0(); virtual void win_0x174_007F53C0(); virtual void win_0x178_007F53C0(); virtual void win_0x17c_007F53C0();
    virtual void win_0x180_007F53C0(); virtual void win_0x184_007F53C0(); virtual void win_0x188_007F53C0(); virtual void win_0x18c_007F53C0();
    virtual void win_0x190_007F53C0(); virtual void win_0x194_007F53C0(); virtual void win_0x198_007F53C0(); virtual void win_0x19c_007F53C0();
    virtual void win_0x1a0_007F53C0(); virtual void win_0x1a4_007F53C0(); virtual void win_0x1a8_007F53C0(); virtual void win_0x1ac_007F53C0();
    virtual void win_0x1b0_007F53C0(); virtual void win_0x1b4_007F53C0(); virtual void win_0x1b8_007F53C0(); virtual void win_0x1bc_007F53C0();
    virtual void win_0x1c0_007F53C0(); virtual void win_0x1c4_007F53C0(); virtual void win_0x1c8_007F53C0(); virtual void win_0x1cc_007F53C0();
    virtual void win_0x1d0_007F53C0(); virtual void win_0x1d4_007F53C0(); virtual void win_0x1d8_007F53C0(); virtual void win_0x1dc_007F53C0();
    virtual void win_0x1e0_007F53C0(); virtual void win_0x1e4_007F53C0(); virtual void win_0x1e8_007F53C0(); virtual void win_0x1ec_007F53C0();
    virtual void win_0x1f0_007F53C0(); virtual void win_0x1f4_007F53C0(); virtual void win_0x1f8_007F53C0(); virtual void win_0x1fc_007F53C0();
    virtual void win_0x200_007F53C0(); virtual void win_0x204_007F53C0(); virtual void win_0x208_007F53C0(); virtual void win_0x20c_007F53C0();
    virtual void win_0x210_007F53C0(); virtual void win_0x214_007F53C0(); virtual void win_0x218_007F53C0(); virtual void win_0x21c_007F53C0();
    virtual void win_0x220_007F53C0(); virtual void win_0x224_007F53C0();
    virtual void OnMouseMove_007F53C0(int x, int y, unsigned modifiers); // +0x228
    cWindowManager_007F53C0 *windowManager;                      // +0x04
};
typedef std::list<cRZAutoRefCount<cIGZMessage2_007F53C0> > tMessageList_007F53C0;
// 0x7E9360: first queued_007F53C0 message with the given type
tMessageList_007F53C0::iterator FindMessageOfType_007F53C0(tMessageList_007F53C0::iterator first, tMessageList_007F53C0::iterator last, unsigned type);

struct cSC4View3DWin_007F53C0 : cIView3DWin_007F53C0, cIGZMessageTarget2_007F53C0, cGZWinBase_007F53C0 {
    // TODO(layout): only the members used here
    char pad_0x014[0xf4 - 0x14];
    cRunnable_007F53C0 *runnable_0xf4;
    char pad_0x0f8[0x118 - 0xf8];
    bool mouseInside;                                   // +0x118
    char pad_0x119[3];
    unsigned mouseModifiers;                            // +0x11c
    char pad_0x120[0x14c - 0x120];
    tMessageList_007F53C0 pendingMessages;                       // +0x14c
    char pad_0x150[0x154 - 0x150];
    cSpeedControl_007F53C0 *simulator;                           // +0x154
    char pad_0x158[0x18c - 0x158];
    cSpriteOwner_007F53C0 *spriteOwner;                          // +0x18c
    char pad_0x190[0x200 - 0x190];
    unsigned activeToolID;                              // +0x200
    char pad_0x204[0x404 - 0x204];
    cCaptionPanel_007F53C0 *captionPanel;                        // +0x404

    virtual bool DoMessage(cIGZMessage2_007F53C0 *message);

    void DoBudgetChanged_007F53C0();       // 0x7EA970
    void DoCityNameChanged_007F53C0();     // 0x7EAB60
    void DoSave_007F53C0(void *segment);   // 0x7EA5B0
    void DoLoad_007F53C0(void *segment);   // 0x7EBFA0
    void DoPreCityInit_007F53C0();         // 0x7F41B0
    void DoCityEstablished_007F53C0();     // 0x7EBF30
    void DoPreCityShutdown_007F53C0();     // 0x7E9780
    void DoPostCityInit_007F53C0();        // 0x7ED0F0
    void DoCityObliterated_007F53C0();     // 0x7E97A0
    void UpdateAmbient_007F53C0();         // 0x7E6E40
    void Update24HourClock_007F53C0(unsigned time, int data); // 0x7EC0B0
    void DoSimulationDay_007F53C0();       // 0x7EA6E0
    void UpdatePopulation_007F53C0();      // 0x7EAAA0
    void UpdateSpeed_007F53C0();           // 0x7E59B0
    void UpdateMayorRating_007F53C0();     // 0x7E8510
    void UpdateZoom_007F53C0();            // 0x7E5B00
    void UpdateBackground_007F53C0();      // 0x7F1640
    void StopTimer_007F53C0();             // 0x7E5B40
    void UpdateAlert_007F53C0();           // 0x7E8A90
    void ShowBudgetWindow_007F53C0();      // 0x7E6E00
    void SetMission_007F53C0(int id);      // 0x7EBB20
};

#pragma code_seg(".text$007F53C0")
bool cSC4View3DWin_007F53C0::DoMessage(cIGZMessage2_007F53C0 *message)
{
    unsigned type = message->GetType();
    cRZAutoRefCount<cIGZUnknown> command;
    if (message->QueryInterface(0x4b99446a, (void **)&command.object))
    {
        void *data1 = message->GetVoid1();
        int data2 = message->GetInt2();
        OnCommand_007F53C0(type, data1, data2);
        return true;
    }
    switch (type)
    {
        case 0x06cdb65b:
        if (runnable_0xf4)
        {
            runnable_0xf4->Run();
        }
        break;
        case 0x0772fad4:
        case 0x08dac3e7:
        case 0x08dac3e8:
        DoBudgetChanged_007F53C0();
        break;
        case 0x0ab99380:
        DoCityNameChanged_007F53C0();
        break;
        case 0x26c63344:
        DoSave_007F53C0(message->GetVoid1());
        break;
        case 0x26c63343:
        SetScroll_007F53C0(0);
        break;
        case 0x26c63341:
        DoLoad_007F53C0(message->GetVoid1());
        break;
        case 0x26d31ec0:
        DoPreCityInit_007F53C0();
        break;
        case 0x26d31ec4:
        DoCityEstablished_007F53C0();
        break;
        case 0x26d31ec2:
        DoPreCityShutdown_007F53C0();
        break;
        case 0x26d31ec1:
        DoPostCityInit_007F53C0();
        break;
        case 0x26d31ec5:
        DoCityObliterated_007F53C0();
        break;
        case 0x44778233:
        UpdateAmbient_007F53C0();
        break;
        case 0x44778231:
        {
            int time = message->GetInt1();
            Update24HourClock_007F53C0(time, message->GetInt3());
            break;
        }
        case 0x4a44667f:
        {
            cRZAutoRefCount<cIGZUnknown> text;
            if (message->GetInterface(0x089b7dc8, (void **)&text.object))
            {
                cIGZUnknown *caption = text;
                int id = message->GetData1();
                if (captionPanel)
                {
                    captionPanel->SetCaption(id, caption);
                }
            }
            break;
        }
        case 0x66956814:
        DoSimulationDay_007F53C0();
        UpdatePopulation_007F53C0();
        break;
        case 0x4a7fb7e9:
        UpdateSpeed_007F53C0();
        break;
        case 0x66956816:
        UpdateMayorRating_007F53C0();
        break;
        case 0xa6b79602:
        case 0xa6b79612:
        if (!g_context_00B43CC4_007F53C0->options->field_0x39c)
        {
            if (type == 0xa6b79602)
            {
                UpdateZoom_007F53C0();
                UpdateBackground_007F53C0();
            }
            StopTimer_007F53C0();
            if (mouseInside)
            {
                int x, y;
                windowManager->GetCursorPosition(&x, &y);
                OnMouseMove_007F53C0(x, y, mouseModifiers);
            }
        }
        break;
        case 0xa6b79621:
        StopTimer_007F53C0();
        break;
        case 0x4a7fb7e2:
        case 0xaa7fb7e0:
        case 0xabbbca64:
        if (simulator)
        {
            cRZAutoRefCount<cStatusSprite_007F53C0> sprite;
            if (spriteOwner->GetSprite(0xc998bb81, 0x8810, sprite.AsPPVoid()))
            {
                sprite->SetState(1, simulator->IsPaused());
                sprite->SetOffset(simulator->IsPaused() ? -16 : 0, 1000);
            }
        }
        UpdateSpeed_007F53C0();
        UpdateAlert_007F53C0();
        if (type == 0xabbbca64)
        {
            int index = message->GetData1();
            SetMission_007F53C0(message->GetData(index));
        }
        break;
        case 0xaa5cf1e3:
        if (!IsBudgetWindowAllowed_007F53C0())
        {
            if (pendingMessages.end() == FindMessageOfType_007F53C0(pendingMessages.begin(), pendingMessages.end(), message->GetType()))
            {
                cRZAutoRefCount<cIGZMessage2_007F53C0> queued_007F53C0(message);
                pendingMessages.push_back(queued_007F53C0);
            }
        }
        else
        {
            ShowBudgetWindow_007F53C0();
        }
        break;
        case 0xca1b1e64:
        if (activeToolID == 0x49923239)
        {
            Quit_007F53C0();
        }
        case 0xaa1b2002:
        GetChildWindow_007F53C0(0x8991ee08)->SetFlag(2, type == 0xaa1b2002);
        UpdateAlert_007F53C0();
        break;
        case 0xac083d7d:
        SetMission_007F53C0(message->GetData(1));
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter

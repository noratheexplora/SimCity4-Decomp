#include "cRZString.h"
void *FUN_005e55e0(unsigned n);
extern char PTR_PTR_00a80784;
extern char PTR_FUN_00ab29b0;
extern char PTR_FUN_00ab2998;
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual cIGZUnknown *vfn_0xa8();                                 // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual uint32_t GetCellCountX();                                // +0x174
	virtual uint32_t GetCellCountZ();                                // +0x178
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void AddTarget(void *target, int kind, cRZString *name, int priority);   // +0x4c
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void AddNotification(void *target, unsigned long id);    // +0x14
};
cIGZMessageServer2 *FUN_00602600();
extern cIGZUnknown *DAT_00b43d08;
extern cIGZUnknown *DAT_00b43d10;
extern cIGZUnknown *DAT_00b43da0;
extern cISC4City *DAT_00b43cec;
extern cISC4Simulator *DAT_00b43d5c;
extern cIGZMessageServer2 *DAT_00b43ccc;
struct cB4 { void *vt4; cB4() { vt4 = &PTR_PTR_00a80784; } };
struct cSC4WealthRequester {
    void *vt0; cB4 b4; int m8;
    static void *operator new(unsigned n) { return FUN_005e55e0(n); }
    cSC4WealthRequester() { vt0 = &PTR_FUN_00ab29b0; b4.vt4 = &PTR_FUN_00ab2998; m8 = 0; }
};
struct cCellRect
{
	int left, top, right, bottom;
	cCellRect() {}
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
struct tCellIterator                                                 // 0x20 bytes, as in 0x0071E7E0
{
	uint8_t state;                                                   // 0 = new, 1 = running, 2 = finished
	int x, z;
	int step;
	cCellRect area;                                                  // +0x10
	void Restart(int startX, int startZ)                             // 0x0060C860
	{
		x = startX;
		z = startZ;
		state = 0;
		if (!area.Contains(startX, startZ))
			state = 2;
	}
	void SetArea(const cCellRect &newArea)
	{
		area = newArea;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
};
// the binary keeps one copy of the pointer for both size calls (0x6F201C) although the global is read in an argument list
inline cISC4City *City() { return DAT_00b43cec; }
class cSC4PropDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void AddRequester(cIGZUnknown *requester);               // +0x14
	bool Init();

private:
	char mMessageTarget[8];                                          // +0x04, the message target base
	bool mbInit;                                                     // +0x0c
	char pad_0x0d[7];
	bool mbIteratorInit;                                             // +0x14
	tCellIterator mIterator;                                         // +0x18
	char pad_0x38[0xa00 - 0x38];
	bool mbRequester;                                                // +0xa00
	char pad_0xa01[0xf];
	cIGZUnknown *mpLotManager;                                       // +0xa10
	cIGZUnknown *mpPropManager;
	cIGZUnknown *mpPowerSim;
	cIGZUnknown *field_0xa1c;
};
#pragma code_seg(".text$006F1F30")
bool cSC4PropDeveloper::Init()
{
    if (!mbInit) {
        mbInit = true;
        if (mpLotManager == 0) {
            mpLotManager = DAT_00b43d08;
            mpLotManager->AddRef();
        }
        if (mpPropManager == 0) {
            mpPropManager = DAT_00b43d10;
            mpPropManager->AddRef();
        }
        if (field_0xa1c == 0) {
            field_0xa1c = DAT_00b43cec->vfn_0xa8();
            field_0xa1c->AddRef();
        }
        if (mpPowerSim == 0) {
            mpPowerSim = DAT_00b43da0;
            mpPowerSim->AddRef();
        }
        if (!mbRequester) {
            cIGZUnknown *requester = (cIGZUnknown *)new cSC4WealthRequester;
            requester->AddRef();
            AddRequester(requester);
            requester->Release();
            mbRequester = true;
        }
        if (!mbIteratorInit) {
            mbIteratorInit = true;
            mIterator.SetArea(cCellRect(0, 0, (City()->GetCellCountX() >> 3) - 1, (City()->GetCellCountZ() >> 3) - 1));
            mIterator.Restart(0, 0);
        }
        cISC4Simulator *sim = DAT_00b43d5c;
        cRZString name("cSC4PropDeveloper");
        if (sim) {
            sim->AddTarget(mMessageTarget, 10, &name, 2);
            sim->AddTarget(mMessageTarget, 4, &name, 2);
        }
        cIGZMessageServer2 *messageServer = DAT_00b43ccc;
        if (messageServer) {
            messageServer->AddNotification(mMessageTarget, 0x99ef1142);
            messageServer->AddNotification(mMessageTarget, 0x99ef1143);
            messageServer->AddNotification(mMessageTarget, 0xc9da96e8);
            messageServer->AddNotification(mMessageTarget, 0xc9da96e9);
            messageServer->AddNotification(mMessageTarget, 0x44778231);
            messageServer->AddNotification(mMessageTarget, 0x44778234);
            messageServer->AddNotification(mMessageTarget, 0x26d31ec1);
            messageServer->AddNotification(mMessageTarget, 0xe8bda2e7);
            messageServer->AddNotification(mMessageTarget, 0x8a07ae00);
            messageServer->AddNotification(mMessageTarget, 0xaa375fe8);
            messageServer->AddNotification(mMessageTarget, 0xca5e5027);
            messageServer->AddNotification(mMessageTarget, 0x278e6003);
            messageServer->AddNotification(mMessageTarget, 0x678e6e3a);
        }
        FUN_00602600()->AddNotification(mMessageTarget, 0xc0);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

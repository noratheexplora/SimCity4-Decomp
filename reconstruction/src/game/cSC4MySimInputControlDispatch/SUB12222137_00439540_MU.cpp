// cSC4MySimInputControlDispatch_00439540::Shutdown
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2_00439540;
class cIGZMessageTarget2_00439540 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_00439540 *message) = 0;
};
class cIGZMessageServer2_00439540 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c() = 0; virtual bool vfn_0x10_00439540() = 0; virtual bool vfn_0x14_00439540() = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2_00439540 *target, uint32_t messageType) = 0;   // +0x18
};
extern cIGZMessageServer2_00439540 *gMessageServer_00439540;   // 0x00B43CCC

#define F4_00439540(a, b, c, d) virtual void vfn_##a() = 0; virtual void vfn_##b() = 0; virtual void vfn_##c() = 0; virtual void vfn_##d() = 0;
class cISC4View3DWin_00439540 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	F4_00439540(0x10, 0x14, 0x18, 0x1c) F4_00439540(0x20, 0x24, 0x28, 0x2c) F4_00439540(0x30, 0x34, 0x38, 0x3c) F4_00439540(0x40, 0x44, 0x48, 0x4c)
	F4_00439540(0x50, 0x54, 0x58, 0x5c) F4_00439540(0x60, 0x64, 0x68, 0x6c) F4_00439540(0x70, 0x74, 0x78, 0x7c) F4_00439540(0x80, 0x84, 0x88, 0x8c)
	F4_00439540(0x90, 0x94, 0x98, 0x9c) virtual void vfn_0xa0_00439540() = 0;
	virtual bool vfn_0xa4(uint32_t id) = 0;   // +0xa4
};
class cISC4Occupant_00439540 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10_00439540() = 0; virtual void vfn_0x14_00439540() = 0;
	virtual void SetHighlight(int type) = 0;   // +0x18
};
// names of the three drawing interfaces are inferred from their use here
class cIGZPainter_00439540 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	F4_00439540(0x10, 0x14, 0x18, 0x1c) virtual void vfn_0x20_00439540() = 0;
	virtual void vfn_0x24(void *state) = 0;   // +0x24
};
class cIGZDrawContext_00439540 : public cIGZUnknown
{
public:
	virtual cIGZPainter_00439540 *vfn_0x0c() = 0;
	F4_00439540(0x10, 0x14, 0x18, 0x1c) virtual void vfn_0x20_00439540() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c(int value) = 0;     // +0x2c
	virtual void vfn_0x30_00439540() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38_00439540() = 0;
	virtual void vfn_0x3c(int value) = 0;     // +0x3c
	virtual bool vfn_0x40() = 0;              // +0x40
};
class cIGZDrawSource_00439540 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	F4_00439540(0x10, 0x14, 0x18, 0x1c) virtual void vfn_0x20_00439540() = 0; virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;              // +0x28
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30_00439540() = 0;
	virtual cIGZDrawContext_00439540 *vfn_0x34() = 0;  // +0x34
};

class cSC4ViewInputControl_00439540
{
public:
	virtual bool vfn_0x00_00439540();
	bool Shutdown();   // 0x005FAFD0
	bool initialized;                          // +0x04
	char pad_0x05[0x1c - 5];
	cISC4View3DWin_00439540 *view;                                // +0x1c
	char pad_0x20[0x28 - 0x20];
};

class cSC4MySimInputControlDispatch_00439540 : public cSC4ViewInputControl_00439540, public cIGZMessageTarget2_00439540
{
public:
	bool Shutdown();
	char pad_0x2c[0x5c - 0x2c];
	cRZAutoRefCount<cISC4Occupant_00439540> occupant;   // +0x5c
	char pad_0x60[0x78 - 0x60];
	cRZAutoRefCount<cIGZUnknown> filter;       // +0x78
	cIGZDrawSource_00439540 *drawSource;                // +0x7c
	char savedState[0xc];                      // +0x80
	int savedValue;                            // +0x8c
};

#pragma code_seg(".text$00439540")
bool cSC4MySimInputControlDispatch_00439540::Shutdown()
{
	if (initialized)
	{
		if (view)
			view->vfn_0xa4(0x49d02c4d);

		cIGZMessageServer2_00439540 *server = gMessageServer_00439540;
		if (server)
		{
			server->RemoveNotification(this, 0xaa25827c);
			server->RemoveNotification(this, 0x09c8b8ea);
			server->RemoveNotification(this, 0xe94671eb);
			server->RemoveNotification(this, 0xe94671ec);
			server->RemoveNotification(this, 0xe94671ed);
			server->RemoveNotification(this, 0x894671f6);
		}
		if (occupant)
			occupant->SetHighlight(1);
		occupant = 0;

		cIGZDrawContext_00439540 *context = drawSource->vfn_0x34();
		if (context && context->vfn_0x40())
		{
			context->vfn_0x0c()->vfn_0x24(savedState);
			context->vfn_0x2c(savedValue);
		}
		drawSource->vfn_0x28();
		if (context)
			context->vfn_0x3c(0);
		filter = 0;
		cSC4ViewInputControl_00439540::Shutdown();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

//@@block 00564570
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <string>

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

// +0x00 type, +0x04 group, +0x08 instance
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIGZVariant
{
public:
	V4(0)
	virtual uint32_t GetCount();                    // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
	V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16) V4(17) V4(18)
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual const uint32_t *GetUint32Array();       // +0x19c
};

class cISCProperty
{
public:
	V4(0) virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();        // +0x14
};

class cISCPropertyHolder
{
public:
	V4(0) V4(1) virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id); // +0x24
};

class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x1c
};

class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **object, uint32_t, void *);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;   // 0x00B43CA8

class cIGZBuffer : public cIGZUnknown
{
};

// interface at +0x2c of the input control, handed to the windows it creates
class cIGZWinProc
{
public:
	virtual void vfn_0x00();
};

// interface 0x0bcbf1df of the buttons
class cIGZWinBitmapPart : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void SetImage(cIGZBuffer *image);             // +0x10
	virtual void vfn_0x14();
	virtual void SetValue(uint32_t value);          // +0x18
};

// interface 0xca318385
class cIGZWinPart_CA318385 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); V4(1)
	virtual void vfn_0x20(int, int);                // +0x20
};

// interface 0x5386d516
class cIGZWinPart_5386D516 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *proc);     // +0x1c
};

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetW();                             // +0xa4
	virtual int GetH();                             // +0xa8
	virtual void vfn_0xac(); V4(b) V4(c) V4(d)
	virtual void MoveTo(int x, int y);              // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	V4(f) V4(10)
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118();
};

class cISC4View3DWin : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();                    // +0x0c
	V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d)
	virtual void vfn_0xe0(uint32_t value);          // +0xe0
};

class cSLBuffer   // reconstruction/src/game/cSLBuffer
{
public:
	cSLBuffer(uint32_t type, uint32_t group, uint32_t instance, bool, int);   // 0x00602B70
	virtual ~cSLBuffer();                                                     // 0x00602BE0
	cRZAutoRefCount<cIGZBuffer> image;   // +0x04
	uint32_t key[3];
	char pad_0x14[0x1c];
};

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x005FD480
bool CreateWindowFromScript(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t clsid, uint32_t iid, void **window);   // 0x005F9480

class cSC4ViewInputControl   // TODO(layout): only the members used here
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x18];
	cISC4View3DWin *view;                       // +0x1c
	char pad_0x20[0xc];
};

class cSC4ViewInputControlPlayerDrive : public cSC4ViewInputControl, public cIGZWinProc   // cIGZWinProc at +0x2c
{
public:
	void ShowUI(uint32_t instance);

	char pad_0x30[0x74];
	cRZAutoRefCount<cIGZWin> window;            // +0xa4
	// accessors: the integrated sibling 0x00563D40 has GetWindow(); GetSecondWindow() is inferred (plain members: three operand pairs differ)
	cRZAutoRefCount<cIGZWin> &GetWindow() { return window; }
	cRZAutoRefCount<cIGZWin> secondWindow;      // +0xa8
	cRZAutoRefCount<cIGZWin> &GetSecondWindow() { return secondWindow; }
};

#pragma code_seg(".text$00564570")
void cSC4ViewInputControlPlayerDrive::ShowUI(uint32_t instance)
{
	uint32_t viewValue = 0;
	if (!GetWindow())
	{
		cGZPersistResourceKey key(0x6534284a, 0x690f693f, instance);
		{
			cRZAutoRefCount<cISCResExemplar> exemplar;
			if (gResourceManager->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
			{
				cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
				cGZPersistResourceKey windowKey(0, 0x96a006b0, 0);
				cGZPersistResourceKey secondKey(0, 0x96a006b0, 0x8c1a5c9f);
				GetPropertyValue(properties, 0x2be8e61b, windowKey.instance);
				GetPropertyValue(properties, 0xec1b2361, viewValue);
				CreateWindowFromScript(windowKey, view->AsIGZWin(), 0x4bcb938a, 0x22ba0121, GetWindow().AsPPVoid());
				if (GetWindow())
				{
					cISCProperty *ids = properties->GetProperty(0x2be8e834);
					cISCProperty *images = properties->GetProperty(0x2be8e6cb);
					cISCProperty *values = properties->GetProperty(0xabe8e6cc);
					if (ids && images && values)
					{
						uint32_t count = ids->GetPropertyValue()->GetCount();
						for (uint32_t i = 0; i < count; i++)
						{
							uint32_t id = ids->GetPropertyValue()->GetUint32Array()[i];
							uint32_t image = images->GetPropertyValue()->GetUint32Array()[i];
							uint32_t value = values->GetPropertyValue()->GetUint32Array()[i];
							cRZAutoRefCount<cIGZWinBitmapPart> child;
							if (GetWindow()->GetChildAs(id, 0x0bcbf1df, child.AsPPVoid()))
							{
								cSLBuffer buffer(0, 0x46a006b0, image, true, 0);
								child->SetImage(buffer.image);
								child->SetValue(value);
							}
						}
					}

					cRZAutoRefCount<cIGZWinPart_CA318385> button;
					cRZAutoRefCount<cIGZWinPart_5386D516> part;
					if (GetWindow()->QueryInterface(0x5386d516, part.AsPPVoid()))
						part->SetWinProc(this);
					if (GetWindow()->GetChildAs(0x0bc3b559, 0xca318385, button.AsPPVoid()))
						button->vfn_0x20(0x11, 0x10);
					GetWindow()->MoveTo((view->AsIGZWin()->GetW() - GetWindow()->GetW()) / 2, view->AsIGZWin()->GetH() - GetWindow()->GetH());

					CreateWindowFromScript(secondKey, view->AsIGZWin(), 0xec1a5cbf, 0x22ba0121, GetSecondWindow().AsPPVoid());
					if (GetSecondWindow())
					{
						cRZAutoRefCount<cIGZWinPart_5386D516> secondPart;
						GetSecondWindow()->vfn_0x118();
						GetSecondWindow()->MoveTo((view->AsIGZWin()->GetW() - GetSecondWindow()->GetW()) / 2, view->AsIGZWin()->GetH() - GetSecondWindow()->GetH());
						if (GetSecondWindow()->QueryInterface(0x5386d516, secondPart.AsPPVoid()))
							secondPart->SetWinProc(this);
					}
				}
			}
		}
		if (viewValue)
			view->vfn_0xe0(viewValue);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

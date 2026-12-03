// Members of cGZCanvasW32 (name and method names from the Mac build; layout inferred): the
// framework's window canvas. The HWND is at +0x48, the area at +0x4c..+0x58.
#include <windows.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZVariantStub
{
public:
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual uint32_t GetType();   // slot 3
	virtual uint32_t GetCount();   // slot 4
};

class cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
};
struct SubObj18
{
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual void Slot3(bool arg);
};
struct IfaceP0
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
};
struct IfaceP4 { virtual void P4S0(); };
struct IfaceP8 { virtual void P8S0(); };

class CanvasA : public IfaceP0, public IfaceP4, public IfaceP8
{
public:
	virtual uint32_t Release();
	virtual void S3(); virtual void S4(); virtual void S5();
	virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17();
	virtual void S18(); virtual void S19(); virtual void S20();
	virtual uint32_t FinalRelease();   // slot 21
	bool QueryInterface98B7A0(uint32_t iid, void **out);
	uint32_t AddRef98B820();
	uint32_t Release98B830();
	uint32_t Stop98B850();
	uint32_t Get98B600();
	char pad0c[0x14 - 0xc];
	cRZSystemService sys14;
	SubObj18 sub18;
	char pad1c[0x30 - 0x1c];
	uint32_t refCount;
	char flag34;
};

// the keyboard / mouse modifier flags (shift 1, control 2, alt 4, buttons 0x10/0x20/0x40) from the key state
#pragma code_seg(".text$0098B6E0")
uint32_t __cdecl ModifiersFromKeyState(uint32_t flags)
{
	uint32_t result = 0;
	if ((GetKeyState(VK_SHIFT) & 0x8000)) result = 1;
	if ((GetKeyState(VK_CONTROL) & 0x8000)) result |= 2;
	if ((GetKeyState(VK_MENU) & 0x8000)) result |= 4;
	if ((GetKeyState(VK_LBUTTON) & 0x8000)) result |= 0x10;
	if ((GetKeyState(VK_RBUTTON) & 0x8000)) result |= 0x20;
	if ((GetKeyState(VK_MBUTTON) & 0x8000)) result |= 0x40;
	if (flags & 0x40000000) result |= 0x40000000;
	return result;
}
// the same from a mouse message's key flags
#pragma code_seg(".text$0098B750")
uint32_t __cdecl ModifiersFromMouseFlags(uint8_t keys)
{
	uint32_t result = 0;
	if (keys & MK_SHIFT) result = 1;
	if (keys & MK_CONTROL) result |= 2;
	if ((GetKeyState(VK_MENU) & 0x8000)) result |= 4;
	if (keys & MK_LBUTTON) result |= 0x10;
	if (keys & MK_RBUTTON) result |= 0x20;
	if (keys & MK_MBUTTON) result |= 0x40;
	return result;
}
#pragma code_seg(".text$0098B820")
uint32_t CanvasA::AddRef98B820() { return ++refCount; }
#pragma code_seg(".text$0098B830")
uint32_t CanvasA::Release98B830()
{
	if (refCount > 1)
		return --refCount;
	return FinalRelease();
}
#pragma code_seg(".text$0098B7A0")
bool CanvasA::QueryInterface98B7A0(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xE46397DB:
		*out = static_cast<IfaceP4 *>(this);
		AddRef();
		return true;
	case 0x66B217A1:
		*out = static_cast<IfaceP0 *>(this);
		AddRef();
		return true;
	case 0x3AC7A210:
		*out = static_cast<IfaceP8 *>(this);
		AddRef();
		return true;
	}
	return sys14.cRZSystemService::QueryInterface(iid, out);
}
#pragma code_seg(".text$0098B850")
uint32_t CanvasA::Stop98B850()
{
	if (flag34)
		S6();
	sub18.Slot3(true);
	return 0;
}
#pragma code_seg(".text$0098B600")
uint32_t CanvasA::Get98B600() { return *(uint32_t *)((char *)this - 0xf8); }

struct cIGZStringStub
{
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4(); virtual void S5();
	virtual const char *Data() const;   // slot 6
	virtual uint32_t Strlen() const;   // slot 7
};
class cIGZVariantLong
{
public:
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual uint32_t GetType() const;   // slot 3
	virtual uint32_t GetCount() const;   // slot 4
	virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44(); virtual void S45(); virtual void S46(); virtual void S47(); virtual void S48(); virtual void S49(); virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54(); virtual void S55(); virtual void S56(); virtual void S57(); virtual void S58(); virtual void S59(); virtual void S60(); virtual void S61(); virtual void S62(); virtual void S63(); virtual void S64(); virtual void S65(); virtual void S66(); virtual void S67(); virtual void S68(); virtual void S69(); virtual void S70(); virtual void S71(); virtual void S72(); virtual void S73(); virtual void S74(); virtual void S75(); virtual void S76(); virtual void S77(); virtual void S78(); virtual void S79(); virtual void S80(); virtual void S81(); virtual void S82(); virtual void S83(); virtual void S84(); virtual void S85(); virtual void S86(); virtual void S87(); virtual void S88(); virtual void S89(); virtual void S90(); virtual void S91(); virtual void S92(); virtual void S93(); virtual void S94(); virtual void S95(); virtual void S96(); virtual void S97(); virtual void S98(); virtual void S99(); virtual void S100(); virtual void S101(); virtual void S102();
	virtual int *GetValues() const;   // slot 103
};

struct cEventSinkStub
{
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4();
	virtual void Start(void *obj, uint32_t id);   // slot 5
	virtual void Stop(void *obj, uint32_t id);   // slot 6
};
struct cVarStub
{
	virtual void S0(); virtual void S1();
	virtual void Release();
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual uint32_t GetKind();   // slot 9
	virtual void GetPair(int *out);   // slot 10
};
struct cIGZMessage2Stub
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t S3();
	virtual uint32_t GetType();   // slot 4
};

class CanvasMsgTarget
{
public:
	bool DoMessage(cIGZMessage2Stub *msg);
	char pad[0x2c];
	int pair2c, pair30;
};

class cGZCanvasW32Stub
{
public:
	void SetCaption(const cIGZStringStub &s);
	void ShowAndFocus();
	void Show();
	bool PostSystemMessage(const cIGZVariantLong *v);
	bool GetInputGenerationEnabled(uint32_t which);
	void SetArea(int l, int t, int r, int b);
	void SetInputGenerationEnabled(uint32_t which, bool enabled);
	bool InitSize(int unknown, int w, int h);

	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3();
	virtual bool InitArea(int *rect);   // slot 4
	char pad04[0x38 - 4];
	char *caption;   // +0x38
	char pad3c[0x48 - 0x3c];
	HWND hwnd;   // +0x48
	int left, top, right, bottom;   // +0x4c
	int lastCursor;   // +0x5c
	int count60, count64;
	char pad68[0xa0 - 0x68];
	cEventSinkStub *sink;   // +0xa0
};

#pragma code_seg(".text$0098B9B0")
void cGZCanvasW32Stub::SetCaption(const cIGZStringStub &s)
{
	uint32_t len = s.Strlen();
	delete[] caption;
	caption = 0;
	if (len)
	{
		caption = new char[len + 1];
		memset(caption, 0, len + 1);
		strncpy(caption, s.Data(), len);
		if (hwnd)
			SetWindowTextA(hwnd, caption);
	}
}
#pragma code_seg(".text$0098BA30")
void cGZCanvasW32Stub::ShowAndFocus()
{
	ShowWindow(hwnd, 1);
	SetFocus(hwnd);
}
#pragma code_seg(".text$0098BA50")
void cGZCanvasW32Stub::Show() { ShowWindow(hwnd, 1); }
#pragma code_seg(".text$0098BA60")
bool cGZCanvasW32Stub::PostSystemMessage(const cIGZVariantLong *v)
{
	if (v && v->GetType() == 0x8006 && v->GetCount() >= 3)
	{
		const int *a = v->GetValues();
		return PostMessageA(hwnd, a[0], a[1], a[2]) != 0;
	}
	return false;
}
#pragma code_seg(".text$0098BAC0")
bool cGZCanvasW32Stub::GetInputGenerationEnabled(uint32_t which)
{
	if (which == 1)
		return count60 == 0;
	if (which == 2)
		return count64 == 0;
	return false;
}
#pragma code_seg(".text$0098BD80")
void cGZCanvasW32Stub::SetArea(int l, int t, int r, int b)
{
	left = l;
	top = t;
	right = r;
	bottom = b;
	if (hwnd)
		SetWindowPos(hwnd, 0, l, t, r - l, b - t, 0x14);
}
#pragma code_seg(".text$0098BCC0")
bool cGZCanvasW32Stub::InitSize(int unknown, int w, int h)
{
	int rect[4];
	rect[0] = 0;
	rect[1] = 0;
	rect[2] = w;
	rect[3] = h;
	lastCursor = unknown;
	return InitArea(rect);
}
#pragma code_seg(".text$0098BD00")
bool CanvasMsgTarget::DoMessage(cIGZMessage2Stub *msg)
{
	if (msg->GetType() == 0xFA0C6390)
	{
		cVarStub *var = 0;
		if (msg->QueryInterface(0x1A0C615F, (void **)&var))
		{
			if (var->GetKind() == 0xD)
			{
				int pair[2];
				var->GetPair(pair);
				pair2c = pair[0];
				pair30 = pair[1];
			}
		}
		if (var)
			var->Release();
	}
	return true;
}
#pragma code_seg(".text$0098BDC0")
void cGZCanvasW32Stub::SetInputGenerationEnabled(uint32_t which, bool enabled)
{
	if (enabled)
	{
		if (which & 1)
		{
			if (count60 > 0)
				count60--;
		}
		if (which & 2)
		{
			if (count64 > 0)
			{
				count64--;
				if (count64 == 0)
					sink->Stop((char *)this + 0x10, 0xFA0C6390);
			}
		}
	}
	else
	{
		if (which & 1)
			count60++;
		if (which & 2)
		{
			count64++;
			if (count64 == 1)
				sink->Start((char *)this + 0x10, 0xFA0C6390);
		}
	}
}
#pragma code_seg()

#include <string>
typedef unsigned int uint32_t;

// codegen-only: novtable on both, the constructors here store only the cRZString vtable
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *s) = 0;
	virtual void FromChar(const char *s, uint32_t len) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *s) : std::string(s), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *s);
	virtual void FromChar(const char *s, uint32_t len);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
protected:
	uint32_t refCount;
};
template <class T> class cRZAutoRefCount
{
public:
	T *p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *other)
	{
		if (other != p)
		{
			T *old = p;
			if (other)
				other->AddRef();
			p = other;
			if (old)
				old->Release();
		}
		return *this;
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void SetCaption(const cRZString &caption);   // 0x128
};
class cSC4PickSimOwner
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual cIGZWin *GetMainWindow();   // 0x2c
};
class cSC4PickSimDialog
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual cSC4PickSimOwner *GetOwner();   // 0x0c
};
extern "C" char *__cdecl _itoa(int value, char *text, int radix);   // 0x009F0F7A

class cSC4PickSimWinProc
{
public:
	char pad_0x00[0x10];
	cSC4PickSimDialog *dialog;   // 0x10
	char pad_0x14[0x2c];
	uint32_t simCount;       // 0x40
	uint32_t firstPage;      // 0x44
	uint32_t selectedPage;   // 0x48

	void SetScrollButtons();
};

#pragma code_seg(".text$00774690")
void cSC4PickSimWinProc::SetScrollButtons()
{
	cIGZWin *window = dialog->GetOwner()->GetMainWindow();
	cRZAutoRefCount<cIGZWin> button;
	button = window->GetChildWindowFromIDRecursive(0x12345100);
	button->SetFlag(1, false);
	button = window->GetChildWindowFromIDRecursive(0x12345101);
	button->SetFlag(1, false);
	button = window->GetChildWindowFromIDRecursive(0x12345102);
	button->SetFlag(1, false);
	button = window->GetChildWindowFromIDRecursive(0x12345103);
	button->SetFlag(1, false);
	button = window->GetChildWindowFromIDRecursive(0x12345104);
	button->SetFlag(1, false);
	button = window->GetChildWindowFromIDRecursive(0x12345105);
	button->SetFlag(1, false);
	button = window->GetChildWindowFromIDRecursive(0x12345000);
	button->SetFlag(1, true);
	button = window->GetChildWindowFromIDRecursive(0x12345001);
	button->SetFlag(1, true);
	button = window->GetChildWindowFromIDRecursive(0x12345002);
	button->SetFlag(1, true);
	button = window->GetChildWindowFromIDRecursive(0x12345003);
	button->SetFlag(1, true);
	button = window->GetChildWindowFromIDRecursive(0x12345004);
	button->SetFlag(1, true);
	button = window->GetChildWindowFromIDRecursive(0x12345005);
	button->SetFlag(1, true);

	for (uint32_t i = 0; i < 6; i++)
	{
		button = window->GetChildWindowFromIDRecursive(0x12345000 + i);
		if (button)
		{
			char number[3];
			_itoa(firstPage + i + 1, number, 10);
			button->SetCaption(cRZString(number));
		}
		if (selectedPage == firstPage + i)
		{
			button = window->GetChildWindowFromIDRecursive(0x12345100 + i);
			button->SetFlag(1, true);
			button = window->GetChildWindowFromIDRecursive(0x12345000 + i);
			button->SetFlag(1, false);
			button = window->GetChildWindowFromIDRecursive(0x12345100 + i);
			if (button)
			{
				char number[3];
				_itoa(firstPage + i + 1, number, 10);
				button->SetCaption(cRZString(number));
			}
		}
	}

	if (firstPage)
	{
		button = window->GetChildWindowFromIDRecursive(0x2a243dfa);
		button->SetFlag(1, true);
	}
	else
	{
		button = window->GetChildWindowFromIDRecursive(0x2a243dfa);
		button->SetFlag(1, false);
	}
	if ((firstPage + 5) * 21 < simCount)
	{
		button = window->GetChildWindowFromIDRecursive(0xca243e04);
		button->SetFlag(1, true);
	}
	else
	{
		button = window->GetChildWindowFromIDRecursive(0xca243e04);
		button->SetFlag(1, false);
	}
	if (simCount <= 105)
	{
		button = window->GetChildWindowFromIDRecursive(0x12345005);
		button->SetFlag(1, false);
		button = window->GetChildWindowFromIDRecursive(0x12345105);
		button->SetFlag(1, false);
	}
	if (simCount <= 84)
	{
		button = window->GetChildWindowFromIDRecursive(0x12345004);
		button->SetFlag(1, false);
		button = window->GetChildWindowFromIDRecursive(0x12345104);
		button->SetFlag(1, false);
	}
	if (simCount <= 63)
	{
		button = window->GetChildWindowFromIDRecursive(0x12345003);
		button->SetFlag(1, false);
		button = window->GetChildWindowFromIDRecursive(0x12345103);
		button->SetFlag(1, false);
	}
	if (simCount <= 42)
	{
		button = window->GetChildWindowFromIDRecursive(0x12345002);
		button->SetFlag(1, false);
		button = window->GetChildWindowFromIDRecursive(0x12345102);
		button->SetFlag(1, false);
	}
	if (simCount <= 21)
	{
		button = window->GetChildWindowFromIDRecursive(0x12345001);
		button->SetFlag(1, false);
		button = window->GetChildWindowFromIDRecursive(0x12345101);
		button->SetFlag(1, false);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

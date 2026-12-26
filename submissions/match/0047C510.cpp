// cSC4WinLotConfigurationEditor::Shutdown
#include <vector>
#include "gzcom.h"

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			if (q)
				q->AddRef();
			T *old = p;
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cISC4DialogPanel : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;   // +0x10
};

class cSC4WinLotConfigurationEditor;
class cSC4LotConfigurationEditorOwner : public cIGZUnknown
{
public:
	void OnEditorClosed(cSC4WinLotConfigurationEditor *editor);   // 0x0047C4B0
};

class cGZWinGen
{
public:
	bool GetInitFlag();     // 0x0099BC31
	bool Shutdown();        // 0x0099A804
	virtual void vfn_0x00();
	char pad_0x004[0x130 - 4];
};

class cSC4WinLotConfigurationEditor : public cGZWinGen
{
public:
	bool Shutdown();
	cIGZUnknown *field_0x130;
	cRZAutoRefCount<cIGZUnknown> field_0x134;
	cRZAutoRefCount<cIGZUnknown> field_0x138;
	cRZAutoRefCount<cIGZUnknown> field_0x13c;
	char pad_0x140[0x15c - 0x140];
	cRZAutoRefCount<cSC4LotConfigurationEditorOwner> owner;   // +0x15C
	cRZAutoRefCount<cIGZUnknown> field_0x160;
	char pad_0x164[0x188 - 0x164];
	cIGZUnknown *field_0x188;
	cIGZUnknown *field_0x18c;
	int field_0x190;
	cISC4DialogPanel *panel0;       // +0x194
	cISC4DialogPanel *panel1;       // +0x198
	char pad_0x19c[0x1d0 - 0x19c];
	std::vector<cIGZUnknown *> items;   // +0x1D0
};

#pragma code_seg(".text$0047C510")
bool cSC4WinLotConfigurationEditor::Shutdown()
{
	if (GetInitFlag())
	{
		if (owner)
			owner->OnEditorClosed(this);
		if (field_0x130)
		{
			field_0x130->Release();
			field_0x130 = 0;
		}
		field_0x134 = 0;
		field_0x138 = 0;
		field_0x13c = 0;
		owner = 0;
		field_0x160 = 0;
		if (field_0x188)
		{
			field_0x188->Release();
			field_0x188 = 0;
		}
		if (field_0x18c)
		{
			field_0x18c->Release();
			field_0x18c = 0;
		}
		if (panel0)
		{
			panel0->Shutdown();
			panel0->Release();
			panel0 = 0;
		}
		if (panel1)
		{
			panel1->Shutdown();
			panel1->Release();
			panel1 = 0;
		}
		if (!items.empty())
		{
			for (std::vector<cIGZUnknown *>::iterator it = items.begin(), end = items.end(); it != end; ++it)
			{
				if (*it)
					(*it)->Release();
			}
		}
	}
	return cGZWinGen::Shutdown();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

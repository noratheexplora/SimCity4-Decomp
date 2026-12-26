#include <string>
typedef unsigned int uint32_t;

class cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
	virtual void Sprintf(const char* format, ...);
protected:
	uint32_t refCount;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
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
	virtual bool ChildRemove(cIGZWin* child);   // 0x3c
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
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void** ppv);   // 0x94
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual int GetValue();   // 0x10
};
class cIGZWinCombo
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void RemoveString(int index);   // 0x60
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void InsertString(const cRZString& text, int index);   // 0x6c
	virtual void SetSelection(int index, int notify);   // 0x70
	virtual void vfn_0x74();
	virtual int GetSelection();   // 0x78
};
class cISC4BudgetItem
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual int GetMax();   // 0x28
	virtual void SetPos(int v);   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual int GetStep();   // 0x40
	virtual void SetPage(int v);   // 0x44
	virtual int GetPage();   // 0x48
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
	virtual void Begin();   // 0x88
	virtual void Show();   // 0x8c
	virtual uint32_t GetFlags();   // 0x90
	virtual void End(int a, int b);   // 0x94
	virtual void vfn_0x98();
	virtual bool TestFlag(uint32_t f);   // 0x9c
};
struct cSC4FundingRate
{
	cSC4FundingRate(float v) : value(v) {}
	float value;
};
class cISC4DepartmentBudget
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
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
	virtual void SetFundingPercentage(const cSC4FundingRate& funding, int a);   // 0x2c
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount& operator=(T* q)
	{
		if (p != q)
		{
			if (q) q->AddRef();
			T* old = p;
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	void** AsPPVoid();
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
#include <vector>
struct cSC4BudgetSliderItem
{
	uint32_t id;
	cRZAutoRefCount<cISC4DepartmentBudget> department;
};
struct BudgetRow      // control id of a table row and what it stands for
{
	uint32_t id;
	__int64 value;
	cRZAutoRefCount<cISC4BudgetItem> item;
};
static bool sHandlingSlider;   // 0x00B4DFC8, set while a slider change is handled; only this function uses it
class cSC4SubBudgetWindow
{
public:
	void* vtable;                          // 0x00
	char pad_0x04[0x10];
	cRZAutoRefCount<cIGZWin> panel;        // 0x14
	char pad_0x18[0x0c];
	uint32_t budgetID;                     // 0x24
	int pad_0x28;
	std::vector<cSC4BudgetSliderItem> sliderItems;   // 0x2c
	char pad_0x38[0x18];
	std::vector<BudgetRow> rows;           // 0x50

	bool end_dialog(cIGZWin* w, uint32_t result);                                   // 0x00779850
	cIGZUnknown* get_window_indiv_item(cIGZWin* w, uint32_t id);                  // 0x00779600
	bool SetOccupantFundingLevel(cIGZUnknown* occupant, bool target, float level); // 0x0077BC90
	void updateNeighborBudget(cIGZWin* w);                                          // 0x00781C90
	void updateIndividualBudget(cIGZWin* w, char a);                                // 0x00785740
	bool UpdateValues(cIGZWin* w);                                                  // 0x007898A0
	bool on_button_activated(cIGZWin* w, uint32_t id);                              // 0x0078B120
	bool on_init(cIGZWin* w);                                                       // 0x007876B0
	bool on_shutdown(cIGZWin* w);                                                   // 0x0077E440
	bool DoWinMsg(cIGZWin* win, uint32_t msg, uint32_t code, uint32_t id, int data);
};
#pragma code_seg(".text$0078BCA0")
bool cSC4SubBudgetWindow::DoWinMsg(cIGZWin* win, uint32_t msg, uint32_t code, uint32_t id, int data)
{
	switch (msg)
	{
	case 5:
		switch (code)
		{
		case 0xd:
		case 0x73:
			if (!(id & 4))
				break;
		case 0x1b:
			if (panel)
			{
				win->ChildRemove(panel);
				panel = 0;
			}
			end_dialog(win, 0x42b7c353);
			return true;
		}
		break;
	case 3:
		switch (code)
		{
		case 0xe8711255:
			for (uint32_t i = 0; i < rows.size(); ++i)
			{
				if (rows[i].id == id)
				{
					cRZAutoRefCount<cIGZWinCombo> combo;
					if (win->GetChildWindowFromIDRecursive(id)->QueryInterface(0x412ce496, combo.AsPPVoid()))
					{
						int pos = combo->GetSelection();
						cISC4BudgetItem* item = rows[i].item;
						if (pos == 0)
						{
							if (item->GetFlags() & 2)
							{
								item->Begin();
								combo->RemoveString(pos);
								combo->InsertString(cRZString(cSLString(0x6a3ff01c, 0xca5793c0, 1)), 0);
								combo->SetSelection(0, 1);
								item->End(1, 1);
							}
						}
						else if (!item->TestFlag(0x100))
						{
							if (!(item->GetFlags() & 2))
								item->Show();
							if (item->GetPage() == 0 || (uint32_t)(item->GetStep() * pos) <= (uint32_t)item->GetMax())
							{
								item->SetPos(item->GetStep() * pos);
								combo->RemoveString(0);
								combo->InsertString(cRZString(cSLString(0x6a3ff01c, 0x2a5794a0, 1)), 0);
							}
							else
							{
								int n = item->GetMax() / item->GetPage() - item->GetMax() / item->GetStep() + pos;
								item->SetPos(item->GetPage() * n);
								combo->RemoveString(0);
								combo->InsertString(cRZString(cSLString(0x6a3ff01c, 0x2a5794a0, 1)), 0);
								item->SetPage(item->GetPage());
							}
						}
						combo = 0;
					}
				}
			}
			updateNeighborBudget(win);
			break;
		case 0x287259f6:
			return on_button_activated(win, id);
		case 0x887113a4:
		{
			cRZAutoRefCount<cIGZWinSlider> slider;
			if (win->GetChildAsRecursive(id, 0x21325207, slider.AsPPVoid()))
			{
				if (sHandlingSlider)
					break;
				sHandlingSlider = true;
				if (budgetID)
				{
					cIGZUnknown* item = get_window_indiv_item(win, id);
					if (item)
					{
						float level = (float)slider->GetValue();
						SetOccupantFundingLevel(item, id >= 0xabce500, level);
						updateIndividualBudget(win, 0);
					}
				}
				else
				{
					for (uint32_t i = 0; i < sliderItems.size(); ++i)
					{
						cSC4BudgetSliderItem& item = sliderItems[i];
						if (item.id == id)
						{
							// read before the slider is asked for its value
							cISC4DepartmentBudget* department = item.department;
							department->SetFundingPercentage((float)slider->GetValue() * 0.01f, 0);
						}
					}
					UpdateValues(win);
				}
				sHandlingSlider = false;
			}
			break;
		}
		}
		break;
	case 0xa2bf8ad0:
		return on_init(win);
	case 0xa2bf8ad1:
		return on_shutdown(win);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

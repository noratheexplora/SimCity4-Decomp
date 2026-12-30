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
class cSLString_0078BCA0 : public cRZString
{
public:
	cSLString_0078BCA0(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078BCA0();
	virtual void vfn_0x10_0078BCA0();
	virtual void vfn_0x14_0078BCA0();
	virtual void vfn_0x18_0078BCA0();
	virtual void vfn_0x1c_0078BCA0();
	virtual void vfn_0x20_0078BCA0();
	virtual void vfn_0x24_0078BCA0();
	virtual void vfn_0x28_0078BCA0();
	virtual void vfn_0x2c_0078BCA0();
	virtual void vfn_0x30_0078BCA0();
	virtual void vfn_0x34_0078BCA0();
	virtual void vfn_0x38_0078BCA0();
	virtual bool ChildRemove(cIGZWin* child);   // 0x3c
	virtual void vfn_0x40_0078BCA0();
	virtual void vfn_0x44_0078BCA0();
	virtual void vfn_0x48_0078BCA0();
	virtual void vfn_0x4c_0078BCA0();
	virtual void vfn_0x50_0078BCA0();
	virtual void vfn_0x54_0078BCA0();
	virtual void vfn_0x58_0078BCA0();
	virtual void vfn_0x5c_0078BCA0();
	virtual void vfn_0x60_0078BCA0();
	virtual void vfn_0x64_0078BCA0();
	virtual void vfn_0x68_0078BCA0();
	virtual void vfn_0x6c_0078BCA0();
	virtual void vfn_0x70_0078BCA0();
	virtual void vfn_0x74_0078BCA0();
	virtual void vfn_0x78_0078BCA0();
	virtual void vfn_0x7c_0078BCA0();
	virtual void vfn_0x80_0078BCA0();
	virtual void vfn_0x84_0078BCA0();
	virtual void vfn_0x88_0078BCA0();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_0078BCA0();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void** ppv);   // 0x94
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078BCA0();
	virtual int GetValue();   // 0x10
};
class cIGZWinCombo_0078BCA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078BCA0(); virtual void vfn_0x10_0078BCA0(); virtual void vfn_0x14_0078BCA0(); virtual void vfn_0x18_0078BCA0(); virtual void vfn_0x1c_0078BCA0();
	virtual void vfn_0x20_0078BCA0(); virtual void vfn_0x24_0078BCA0(); virtual void vfn_0x28_0078BCA0(); virtual void vfn_0x2c_0078BCA0(); virtual void vfn_0x30_0078BCA0();
	virtual void vfn_0x34_0078BCA0(); virtual void vfn_0x38_0078BCA0(); virtual void vfn_0x3c_0078BCA0(); virtual void vfn_0x40_0078BCA0(); virtual void vfn_0x44_0078BCA0();
	virtual void vfn_0x48_0078BCA0(); virtual void vfn_0x4c_0078BCA0(); virtual void vfn_0x50_0078BCA0(); virtual void vfn_0x54_0078BCA0(); virtual void vfn_0x58_0078BCA0();
	virtual void vfn_0x5c_0078BCA0();
	virtual void RemoveString(int index);   // 0x60
	virtual void vfn_0x64_0078BCA0(); virtual void vfn_0x68_0078BCA0();
	virtual void InsertString(const cRZString& text, int index);   // 0x6c
	virtual void SetSelection(int index, int notify);   // 0x70
	virtual void vfn_0x74_0078BCA0();
	virtual int GetSelection();   // 0x78
};
class cISC4BudgetItem_0078BCA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078BCA0();
	virtual void vfn_0x10_0078BCA0();
	virtual void vfn_0x14_0078BCA0();
	virtual void vfn_0x18_0078BCA0();
	virtual void vfn_0x1c_0078BCA0();
	virtual void vfn_0x20_0078BCA0();
	virtual void vfn_0x24_0078BCA0();
	virtual int GetMax();   // 0x28
	virtual void SetPos(int v);   // 0x2c
	virtual void vfn_0x30_0078BCA0();
	virtual void vfn_0x34_0078BCA0();
	virtual void vfn_0x38_0078BCA0();
	virtual void vfn_0x3c_0078BCA0();
	virtual int GetStep();   // 0x40
	virtual void SetPage(int v);   // 0x44
	virtual int GetPage();   // 0x48
	virtual void vfn_0x4c_0078BCA0();
	virtual void vfn_0x50_0078BCA0();
	virtual void vfn_0x54_0078BCA0();
	virtual void vfn_0x58_0078BCA0();
	virtual void vfn_0x5c_0078BCA0();
	virtual void vfn_0x60_0078BCA0();
	virtual void vfn_0x64_0078BCA0();
	virtual void vfn_0x68_0078BCA0();
	virtual void vfn_0x6c_0078BCA0();
	virtual void vfn_0x70_0078BCA0();
	virtual void vfn_0x74_0078BCA0();
	virtual void vfn_0x78_0078BCA0();
	virtual void vfn_0x7c_0078BCA0();
	virtual void vfn_0x80_0078BCA0();
	virtual void vfn_0x84_0078BCA0();
	virtual void Begin();   // 0x88
	virtual void Show();   // 0x8c
	virtual uint32_t GetFlags();   // 0x90
	virtual void End(int a, int b);   // 0x94
	virtual void vfn_0x98_0078BCA0();
	virtual bool TestFlag(uint32_t f);   // 0x9c
};
struct cSC4FundingRate_0078BCA0
{
	cSC4FundingRate_0078BCA0(float v) : value(v) {}
	float value;
};
class cISC4DepartmentBudget_0078BCA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078BCA0();
	virtual void vfn_0x10_0078BCA0();
	virtual void vfn_0x14_0078BCA0();
	virtual void vfn_0x18_0078BCA0();
	virtual void vfn_0x1c_0078BCA0();
	virtual void vfn_0x20_0078BCA0();
	virtual void vfn_0x24_0078BCA0();
	virtual void vfn_0x28_0078BCA0();
	virtual void SetFundingPercentage(const cSC4FundingRate_0078BCA0& funding, int a);   // 0x2c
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
struct cSC4BudgetSliderItem_0078BCA0
{
	uint32_t id;
	cRZAutoRefCount<cISC4DepartmentBudget_0078BCA0> department;
};
struct BudgetRow_0078BCA0      // control id of a table row and what it stands for
{
	uint32_t id;
	__int64 value;
	cRZAutoRefCount<cISC4BudgetItem_0078BCA0> item;
};
static bool sHandlingSlider;   // 0x00B4DFC8, set while a slider change is handled; only this function uses it
class cSC4SubBudgetWindow_0078BCA0
{
public:
	void* vtable;                          // 0x00
	char pad_0x04[0x10];
	cRZAutoRefCount<cIGZWin> panel;        // 0x14
	char pad_0x18[0x0c];
	uint32_t budgetID;                     // 0x24
	int pad_0x28;
	std::vector<cSC4BudgetSliderItem_0078BCA0> sliderItems;   // 0x2c
	char pad_0x38[0x18];
	std::vector<BudgetRow_0078BCA0> rows;           // 0x50

	bool end_dialog_0078BCA0(cIGZWin* w, uint32_t result);                                   // 0x00779850
	cIGZUnknown* get_window_indiv_item_0078BCA0(cIGZWin* w, uint32_t id);                  // 0x00779600
	bool SetOccupantFundingLevel_0078BCA0(cIGZUnknown* occupant, bool target, float level); // 0x0077BC90
	void updateNeighborBudget_0078BCA0(cIGZWin* w);                                          // 0x00781C90
	void updateIndividualBudget_0078BCA0(cIGZWin* w, char a);                                // 0x00785740
	bool UpdateValues_0078BCA0(cIGZWin* w);                                                  // 0x007898A0
	bool on_button_activated_0078BCA0(cIGZWin* w, uint32_t id);                              // 0x0078B120
	bool on_init_0078BCA0(cIGZWin* w);                                                       // 0x007876B0
	bool on_shutdown_0078BCA0(cIGZWin* w);                                                   // 0x0077E440
	bool DoWinMsg(cIGZWin* win, uint32_t msg, uint32_t notifyCode, uint32_t id, int data);
};
#pragma code_seg(".text$0078BCA0")
bool cSC4SubBudgetWindow_0078BCA0::DoWinMsg(cIGZWin* win, uint32_t msg, uint32_t notifyCode, uint32_t id, int data)
{
	switch (msg)
	{
	case 5:
		switch (notifyCode)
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
			end_dialog_0078BCA0(win, 0x42b7c353);
			return true;
		}
		break;
	case 3:
		switch (notifyCode)
		{
		case 0xe8711255:
			for (uint32_t i = 0; i < rows.size(); ++i)
			{
				if (rows[i].id == id)
				{
					cRZAutoRefCount<cIGZWinCombo_0078BCA0> combo;
					if (win->GetChildWindowFromIDRecursive(id)->QueryInterface(0x412ce496, combo.AsPPVoid()))
					{
						int pos = combo->GetSelection();
						cISC4BudgetItem_0078BCA0* item = rows[i].item;
						if (pos == 0)
						{
							if (item->GetFlags() & 2)
							{
								item->Begin();
								combo->RemoveString(pos);
								combo->InsertString(cRZString(cSLString_0078BCA0(0x6a3ff01c, 0xca5793c0, 1)), 0);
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
								combo->InsertString(cRZString(cSLString_0078BCA0(0x6a3ff01c, 0x2a5794a0, 1)), 0);
							}
							else
							{
								int n = item->GetMax() / item->GetPage() - item->GetMax() / item->GetStep() + pos;
								item->SetPos(item->GetPage() * n);
								combo->RemoveString(0);
								combo->InsertString(cRZString(cSLString_0078BCA0(0x6a3ff01c, 0x2a5794a0, 1)), 0);
								item->SetPage(item->GetPage());
							}
						}
						combo = 0;
					}
				}
			}
			updateNeighborBudget_0078BCA0(win);
			break;
		case 0x287259f6:
			return on_button_activated_0078BCA0(win, id);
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
					cIGZUnknown* item = get_window_indiv_item_0078BCA0(win, id);
					if (item)
					{
						float level = (float)slider->GetValue();
						SetOccupantFundingLevel_0078BCA0(item, id >= 0xabce500, level);
						updateIndividualBudget_0078BCA0(win, 0);
					}
				}
				else
				{
					for (uint32_t i = 0; i < sliderItems.size(); ++i)
					{
						cSC4BudgetSliderItem_0078BCA0& item = sliderItems[i];
						if (item.id == id)
						{
							// read before the slider is asked for its value
							cISC4DepartmentBudget_0078BCA0* department = item.department;
							department->SetFundingPercentage((float)slider->GetValue() * 0.01f, 0);
						}
					}
					UpdateValues_0078BCA0(win);
				}
				sHandlingSlider = false;
			}
			break;
		}
		}
		break;
	case 0xa2bf8ad0:
		return on_init_0078BCA0(win);
	case 0xa2bf8ad1:
		return on_shutdown_0078BCA0(win);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

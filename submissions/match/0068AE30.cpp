#define SLOT_NAME_(a, b) a##b
#define SLOT_NAME(a, b) SLOT_NAME_(a, b)
#define SLOT virtual void SLOT_NAME(vslot, __COUNTER__)();
#define SLOTS4 SLOT SLOT SLOT SLOT
#define SLOTS16 SLOTS4 SLOTS4 SLOTS4 SLOTS4
#define SLOTS64 SLOTS16 SLOTS16 SLOTS16 SLOTS16
class cIGZWin
{
public:
	SLOTS16 SLOTS16 SLOTS16 SLOTS4 SLOTS4
	virtual void vfn_0xe0(int x, int y);   // moves the window
	SLOTS4 SLOT SLOT SLOT
	virtual void SetID(unsigned int id);   // +0x100
};
class cIGZWinCombo
{
public:
	SLOT SLOT
	virtual void Release();
	virtual cIGZWin *AsIGZWin();   // +0x0c
};
class cRZVariant
{
public:
	cRZVariant();                       // 0x9166D4
	~cRZVariant();                      // 0x915EB5
	void SetValUint8(unsigned char value);   // 0x91665C
	char data[0x14];
};
class cPropertyVariant   // the property's value: one entry or an array
{
public:
	SLOT SLOT SLOT
	virtual int GetKind();                    // +0x0c
	virtual unsigned int GetCount();          // +0x10
	SLOTS64 SLOTS16 SLOTS4 SLOTS4 SLOT SLOT
	virtual const unsigned char *GetUint8Array();   // +0x17c
};
class cSCByteTypeEntryView   // sibling of the class of 0x68ACB0; the class name is inferred
{
public:
	SLOTS64 SLOTS4
	virtual void SetFlag(unsigned int flag, int on);   // +0x110
	bool Init();
	bool IsInitialized();        // 0x99BC31
	void CollectTypes();         // 0x68AB90
	void AddBackground();        // 0x687960
	void CreateCombo(cIGZWinCombo **combo, const void *value);   // 0x689C70
	bool InitBase();             // 0x99C2C3

	char pad_0x04[0xd8];
	cPropertyVariant value;      // +0xdc
};
#pragma code_seg(".text$0068AE30")
// Builds one combo box for a single value or one below the other for each entry of an array.
bool cSCByteTypeEntryView::Init()
{
	if (IsInitialized())
		return true;
	CollectTypes();
	SetFlag(0x800, 0);
	SetFlag(0x10000, 1);
	AddBackground();
	cPropertyVariant *values = &value;
	int y = 5;
	if (values->GetKind() == 2)
	{
		cIGZWinCombo *combo = 0;
		CreateCombo(&combo, values);
		if (combo)
		{
			combo->AsIGZWin()->SetID(0xc7c34b1a);
			combo->AsIGZWin()->vfn_0xe0(y, y);
			combo->Release();
			return InitBase();
		}
	}
	else
	{
		for (unsigned char i = 0; i < values->GetCount(); i++)
		{
			cIGZWinCombo *combo = 0;
			cRZVariant entry;
			entry.SetValUint8(values->GetUint8Array()[i]);
			CreateCombo(&combo, &entry);
			if (combo)
			{
				combo->AsIGZWin()->SetID(0xc7c34b1a + i);
				combo->AsIGZWin()->vfn_0xe0(5, y);
				combo->Release();
				combo = 0;
			}
			y += 20;
		}
	}
	return InitBase();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

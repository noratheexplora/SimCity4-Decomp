#define V1_6D52_006D5200(a) virtual void a();
class cISC4Occupant;
struct Sa_6D52_006D5200 { V1_6D52_006D5200(s0) V1_6D52_006D5200(s1) V1_6D52_006D5200(s2) V1_6D52_006D5200(s3) V1_6D52_006D5200(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_6D52_006D5200 { V1_6D52_006D5200(a0) V1_6D52_006D5200(a1) V1_6D52_006D5200(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_6D52_006D5200 { Sb_6D52_006D5200 *p; void F_00411870_006D5200(); };
Sa_6D52_006D5200 *__cdecl GetSrv_8793EC_6D52_006D5200();
extern Sb_6D52_006D5200 *g_B207E4_6D52_006D5200;
#define GETA_6D52_006D5200(G) if (!G) { Hold_6D52_006D5200 hd; hd.p = 0; Sa_6D52_006D5200 *s = GetSrv_8793EC_6D52_006D5200(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870_006D5200(); }
struct Nd_6D52_006D5200 { Nd_6D52_006D5200 *next, *prev; cISC4Occupant *val; };
// std::list<cISC4Occupant *> with the pool allocator (see the sibling 006D5630), cut down to the one method used here.
struct OccupantList_006D5200 { Nd_6D52_006D5200 *h; void remove(cISC4Occupant * const &v); };

class cISCPropertyHolder;
class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned long id, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual unsigned long GetType();                  // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(unsigned long group);   // +0x58
};
class cISC4LineItem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual __int64 GetSecondaryInfoField() const;       // +0x20
	virtual void SetSecondaryInfoField(__int64 value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void AddToFullExpenses(__int64 amount);      // +0x34
};
struct SC4Percentage
{
	float value;
	SC4Percentage() : value(0) {}
};
class cISC4BudgetSimulator
{
public:
	// Fields as in the matched users of slot 0xcc (006D5630, 006F8710).
	struct BudgetItemInfo
	{
		unsigned long department;
		unsigned long lineItem;
		int pad_0x08[2];
		__int64 cost;
		int pad_0x18;
		SC4Percentage funding;
	};
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *holder, unsigned long purpose, BudgetItemInfo &info);   // +0xcc
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual cISC4LineItem *GetLineItemFromBudgetItem(const BudgetItemInfo &info);   // +0xe4
};
class cSC4ParkManager
{
public:
	char pad_0x00[0x18];
	OccupantList_006D5200 parks;       // 0x18, occupant group 0x1006
	OccupantList_006D5200 group1702;   // 0x1c, occupant group 0x1702
	int pad_0x20;
	cISC4BudgetSimulator *budgetSimulator;   // 0x24

	void RemoveOccupant(cISC4Occupant *occupant);   // counterpart of 006D5630; name inferred
};
#pragma code_seg(".text$006D5200")
void OccupantList_006D5200::remove(cISC4Occupant * const &v)
{
    Nd_6D52_006D5200 *e = h;
    Nd_6D52_006D5200 *n = e->next;
    while (n != e) {
        Nd_6D52_006D5200 *nx = n->next;
        if (v == n->val) {
            Nd_6D52_006D5200 *p = n->prev;
            p->next = nx;
            nx->prev = p;
            GETA_6D52_006D5200(g_B207E4_6D52_006D5200)
            g_B207E4_6D52_006D5200->Free(n);
        }
        n = nx;
    }
}
#pragma code_seg()
#pragma code_seg(".text$006D5280")
// Drops an occupant from the park lists and takes its cost and count out of the budget line item.
void cSC4ParkManager::RemoveOccupant(cISC4Occupant *occupant)
{
	if (occupant->GetType() == 0x278128a0 && occupant->IsOccupantGroup(0x1006))
	{
		parks.remove(occupant);
		occupant->Release();
		cISC4BudgetSimulator::BudgetItemInfo info;
		if (budgetSimulator->GetBudgetItemForPurpose(occupant->AsPropertyHolder(), 0xca639989, info))
		{
			cISC4LineItem *item = budgetSimulator->GetLineItemFromBudgetItem(info);
			if (item)
			{
				item->AddToFullExpenses(-info.cost);
				item->SetSecondaryInfoField(item->GetSecondaryInfoField() - 1);
			}
		}
	}
	if (occupant->GetType() == 0x278128a0 && occupant->IsOccupantGroup(0x1702))
	{
		group1702.remove(occupant);
		occupant->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1736_006D5200_MU.cpp
// merge-vas: 006D5280

//@@block 006ABFD0
// cSC4DepartmentBudget: changes the full (100 percent) cost of one locally funded budget item.
// Class from the vtable slots and member offsets (submissions/improved/006AB340.cpp, integrated 006ABB50 and 006AB0C0).
#include <math.h>
#include <map>
#include <set>

class cISCPropertyHolder;

class SC4Percentage
{
public:
	SC4Percentage() : value(0) {}
	SC4Percentage(float v) : value(v) {}
	operator float() const { return value; }
private:
	float value;
};

// one budget item of an object, filled by the budget simulator
struct BudgetItem
{
	unsigned long budgetGroup;
	unsigned long lineItemId;                           // +0x04
	unsigned long purpose;                              // +0x08
	int field_0x0c;
	__int64 cost;                                       // +0x10
	int index;                                          // +0x18
	SC4Percentage funding;                              // +0x1c
};

#define V(n) virtual void vfn_##n();
#define V4(n) V(n##0) V(n##4) V(n##8) V(n##c)
class cSC4LineItem
{
public:
	V4(0x0) V4(0x1) V(0x20) V(0x24) V(0x28)
	virtual __int64 GetCurrentExpenses();               // +0x2c
	V(0x30)
	virtual void AddToFullExpenses(__int64 change);       // +0x34
	void SetCurrentExpenses(__int64 expenses) { currentExpenses = expenses < 0 ? 0 : expenses; }
	char pad_0x08[0x38];                                // the vptr is padded to 8 bytes before this
	__int64 currentExpenses;                            // +0x40
};
class cISC4BudgetSimulator
{
public:
	V4(0x0) V4(0x1) V4(0x2) V4(0x3) V4(0x4) V4(0x5) V4(0x6) V4(0x7) V4(0x8) V4(0x9) V4(0xa) V4(0xb)
	V(0xc0) V(0xc4) V(0xc8)
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *object, unsigned long purpose, BudgetItem &item); // +0xcc
	V(0xd0)
	virtual void ChangeBudgetItemCost(cISCPropertyHolder *object, int index, __int64 cost); // +0xd4
};
extern cISC4BudgetSimulator *DAT_00b43d64;
extern const SC4Percentage DAT_00b0d284;

typedef std::map<unsigned long, cSC4LineItem *> LineItemMap;
typedef std::set<std::pair<cISCPropertyHolder *, unsigned long> > FundedObjectSet;

// the funded part of a cost, in hundredths
inline int GetFundedCents(__int64 cost, const SC4Percentage &funding)
{
	return (int)floor((float)cost * funding * 100.0f + 0.5f);
}

class cSC4DepartmentBudget
{
public:
	V4(0x0) V4(0x1) V(0x20) V(0x24)
	virtual const SC4Percentage &GetFundingPercentage(); // +0x28
	V(0x2c)
	virtual const SC4Percentage &GetMaxAllowedFundingPercentage(); // +0x30
	V(0x34)
	virtual __int64 GetIdealMonthlyFunding();                  // +0x38
	char pad_0x04[0x4c - 0x04];
	LineItemMap lineItems;                              // +0x4c
	FundedObjectSet fundedObjects;                      // +0x58
	void SendExpensesChanged();                         // 0x006A9980
	void SetFundingPercentage(const SC4Percentage &funding, int arg, bool notify);   // 0x006AB810
	void SetLocalFullFunding(cISCPropertyHolder *object, __int64 cost, unsigned long purpose);
};
#pragma code_seg(".text$006ABFD0")
void cSC4DepartmentBudget::SetLocalFullFunding(cISCPropertyHolder *object, __int64 cost, unsigned long purpose)
{
	if (fundedObjects.count(std::pair<cISCPropertyHolder *, unsigned long>(object, purpose)) > 0)
	{
		BudgetItem item;
		if (DAT_00b43d64->GetBudgetItemForPurpose(object, purpose, item))
		{
			__int64 oldCost = item.cost;
			DAT_00b43d64->ChangeBudgetItemCost(object, item.index, cost);
			__int64 change = cost - oldCost;
			SC4Percentage funding = item.funding;
			__int64 fundedChange = GetFundedCents(change, funding);
			__int64 fullExpenses = GetIdealMonthlyFunding();
			funding = GetFundingPercentage();
			__int64 funded = GetFundedCents(fullExpenses, funding);
			__int64 newFunded = funded + fundedChange;
			__int64 newExpenses = fullExpenses + change;
			funding = newExpenses != 0 ? SC4Percentage((float)newFunded / (float)newExpenses * 0.01f) : DAT_00b0d284;
			cSC4LineItem *lineItem = lineItems[item.lineItemId];
			lineItem->AddToFullExpenses(cost - oldCost);
			lineItem->SetCurrentExpenses(lineItem->GetCurrentExpenses() + fundedChange / 100);
			SendExpensesChanged();
			SetFundingPercentage(funding, 0, false);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

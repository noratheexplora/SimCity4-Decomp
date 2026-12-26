template <class T> class cRZAutoRefCount {
public:
    T* object;
    operator T*() const { return object; }
    T* operator->() const { return object; }
    bool operator!() const { return object == 0; }
    cRZAutoRefCount& operator=(T* other)
    {
        if (other != object) {
            T* old = object;
            if (other)
                other->AddRef();
            object = other;
            if (old)
                old->Release();
        }
        return *this;
    }
};
#define V4(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
class cISC4BudgetSimulator {
public:
    virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); virtual void vfn_0x0c();
    V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
    virtual void IssueBond(unsigned long amount);                         // +0xa0
};
class cISC4City {
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c)
    virtual cISC4BudgetSimulator* GetBudgetSimulator();                   // +0xd0
};
extern cISC4City* DAT_00b43cec;
struct tBondEntry {
    int field_0x00, field_0x04;
    unsigned long amount;                                                 // +0x08
    char pad_0x0c[0x14];
};
class cBondList_00764BE0 {
public:
    char pad_0x00[0x14];
    cRZAutoRefCount<cISC4BudgetSimulator> budgetSimulator;                // +0x14
    int field_0x18;
    tBondEntry* bonds;                                                    // +0x1c
    char pad_0x20[0x164];
    unsigned int bondCount;                                               // +0x184
    unsigned int firstNewBond;                                               // +0x188
    void IssueNewBonds();
};
#pragma code_seg(".text$00764BE0")
void cBondList_00764BE0::IssueNewBonds()
{
    if (bondCount > firstNewBond) {
        if (!budgetSimulator)
            budgetSimulator = DAT_00b43cec->GetBudgetSimulator();
        for (unsigned int i = firstNewBond; i < bondCount; i++)
            budgetSimulator->IssueBond(bonds[i].amount);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

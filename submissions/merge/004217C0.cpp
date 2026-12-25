#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
class cIGZPropTable_84E0
{
public:
    V4 V1 V1
    virtual int GetTable();                 // +0x18
    virtual void vfn_0x1c(int a);           // +0x1c
    V1 V1 V1
    virtual void vfn_0x2c(int a);           // +0x2c
    V8 V1 V1
    virtual int vfn_0x58(int a);            // +0x58
    V4 V4
    virtual void SetValue(double v);        // +0x7c
    V1
    virtual void SetName(const char *name); // +0x84
    V1 V1 V1
    virtual void SelectRow(int a);
    virtual void SelectCol(int c);
    V16 V8 V1
    virtual int RowCount(int c);
    V4 V1 V1 V1
    virtual bool IsValid(int c);
};
class cTablePropertyReader
{
public:
    cTablePropertyReader(cIGZPropTable_84E0 *t, int a, int row);
    int mTable;
    int mRow;
    cIGZPropTable_84E0 *mSrc;
    bool mValid;
    cRZString mName;
};
#pragma code_seg(".text$004084E0")
cTablePropertyReader::cTablePropertyReader(cIGZPropTable_84E0 *t, int a, int row)
    : mTable(t->GetTable()), mRow(row), mSrc(t), mValid(false)
{
    t->SelectRow(a);
    int n = t->RowCount(-1);
    mValid = mRow <= n && mRow >= 0;
    if (mValid && row)
    {
        t->SetValue((double)row);
        t->SelectCol(-2);
        mValid = t->IsValid(-1);
    }
}
#pragma code_seg()

struct cIGZApp_004217C0
{
    V8 V1 V1
    virtual cIGZPropTable_84E0 *vfn_0x28();   // +0x28
};
extern cIGZApp_004217C0 *DAT_00b207c0;
extern int DAT_00b07d38;                      // the advice table

class cAdvice_004217C0
{
public:
    bool ReadBase(uint32_t id);               // 0x00408C70
    bool Read(uint32_t id);

    uint8_t pad_0x00[0x88];
    int mRow;                                 // +0x88
    uint8_t pad_0x8C[0xC0 - 0x8C];
    int mType;                                // +0xC0
};

#pragma code_seg(".text$004217C0")
bool cAdvice_004217C0::Read(uint32_t id)
{
    bool result = ReadBase(id);
    cIGZPropTable_84E0 *source = DAT_00b207c0->vfn_0x28();
    cTablePropertyReader reader(source, DAT_00b07d38, mRow);
    if (!reader.mValid)
        return false;
    cIGZPropTable_84E0 *table = reader.mSrc;
    table->SetName("nd_type");
    table->SelectCol(-2);
    int type = table->vfn_0x58(-1);
    table->vfn_0x2c(1);
    mType = type;
    table->vfn_0x1c(reader.mTable);
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cTablePropertyReader/GM1298_004084E0_M.cpp
// merge-vas: 004217C0

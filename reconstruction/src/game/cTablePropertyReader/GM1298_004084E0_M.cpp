//@@block 004084E0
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
    virtual int GetTable();
    V16 V8
    virtual void SetValue(double v);
    V4 V1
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

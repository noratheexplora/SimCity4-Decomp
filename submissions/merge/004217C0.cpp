#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
// the script interpreter's value stack (slots not used here are placeholders)
class cIGZPropTable_84E0
{
public:
    V4 V1 V1
    virtual int GetTop();                       // 0x18
    virtual void SetTop(int top);               // 0x1c
    V1 V1 V1
    virtual void Pop(int count);                // 0x2c
    V8 V1 V1
    virtual int ToInteger(int index);           // 0x58
    V8 
    virtual void PushNumber(double value);      // 0x7c
    V1
    virtual void PushString(const char *text);  // 0x84
    V1 V1 V1
    virtual void GetGlobal(const char *name);   // 0x94
    virtual void GetTable(int index);           // 0x98
    V16 V8 V1
    virtual int GetTableSize(int index);        // 0x100
    V4 V1 V1 V1
    virtual bool IsTable(int index);            // 0x120
};
class cTablePropertyReader
{
public:
    cTablePropertyReader(cIGZPropTable_84E0 *state, const char *tableName, int row);
    int mTop;
    int mRow;
    cIGZPropTable_84E0 *mState;
    bool mValid;
    cRZString mName;
};
#pragma code_seg(".text$004084E0")
cTablePropertyReader::cTablePropertyReader(cIGZPropTable_84E0 *state, const char *tableName, int row)
    : mTop(state->GetTop()), mRow(row), mState(state), mValid(false)
{
    state->GetGlobal(tableName);
    int n = state->GetTableSize(-1);
    mValid = mRow <= n && mRow >= 0;
    if (mValid && row)
    {
        state->PushNumber((double)row);
        state->GetTable(-2);
        mValid = state->IsTable(-1);
    }
}
#pragma code_seg()

class cISC4Advisor_419D60
{
public:
    V1 V1 V1
    virtual void Init(int row);                 // 0x0c
};
class cSC4AdvisorSystem
{
public:
    V4 V1 V1 V1
    virtual cISC4Advisor_419D60 *GetAdvisor(int id);   // 0x1c
    bool UpdateAdvisors();
    void CreateAdvisor(int row);                // 0x004199B0

    char pad_0x04[0x58 - 0x04];
    cIGZPropTable_84E0 *mState;                 // 0x58
};
extern const char *DAT_00b07d08;   // name of the script table that lists the advisors
#pragma code_seg(".text$00419D60")
// reads the advisor table again: advisors that exist load their row, new ones are created
bool cSC4AdvisorSystem::UpdateAdvisors()
{
    {
        cTablePropertyReader table(mState, DAT_00b07d08, 0);
        if (!table.mValid)
            return false;
        table.mState->SetTop(table.mTop);
    }
    mState->GetGlobal(DAT_00b07d08);
    int count = mState->GetTableSize(-1);
    mState->Pop(1);
    for (int row = 1; row <= count; row++)
    {
        cTablePropertyReader reader(mState, DAT_00b07d08, row);
        if (reader.mValid)
        {
            reader.mState->PushString("id");
            reader.mState->GetTable(-2);
            int id = reader.mState->ToInteger(-1);
            reader.mState->Pop(1);
            if (id)
            {
                cISC4Advisor_419D60 *advisor = GetAdvisor(id);
                if (advisor)
                    advisor->Init(row);
                else
                    CreateAdvisor(row);
            }
            reader.mState->SetTop(reader.mTop);
        }
    }
    return true;
}
#pragma code_seg()

struct cIGZApp_004217C0
{
    V8 V1 V1
    virtual cIGZPropTable_84E0 *vfn_0x28();   // +0x28
};
extern cIGZApp_004217C0 *DAT_00b207c0;
extern const char *DAT_00b07d38;              // name of the advice table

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
    cIGZPropTable_84E0 *table = reader.mState;
    table->PushString("nd_type");
    table->GetTable(-2);
    int type = table->ToInteger(-1);
    table->Pop(1);
    mType = type;
    table->SetTop(reader.mTop);
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cTablePropertyReader/GM1298_004084E0_M.cpp
// merge-vas: 004217C0

//@@block 00685AE0
#include <vector>
#include "models/RZString.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cGZPersistResourceKey { unsigned type, group, instance; };
struct cSCResourceItem { int pad0; unsigned type; unsigned instance; };
struct cSCResourceList { V4 V4 V1 virtual unsigned GetCount(); virtual cSCResourceItem* GetItem(unsigned i); };
struct cISCResourceManager { V16 V1 V1 virtual int GetResourceList(cSCResourceList** list, unsigned type); };
struct cSCGrid {
    V16 V16 V4 V4 V1 V1 V1 virtual void SelectRow(int col, int row);
    V16 V4 V1 V1 V1 virtual void SetRowCount(int col, int count, int flags);
    V16 V4 V4 V4 V1 V1 virtual void Clear();
    V4 V4 V4 V1 virtual void SetText(int col, int row, const char* text, int len, int a, int b);
    V4 V1 V1 virtual void SetItemData(int col, int row, cSCResourceItem* item);
    virtual cGZPersistResourceKey* GetItemKey(int col, unsigned row);
    V4 V4 V1 V1 virtual void Sort(int col, int a, int b, int c);
};
struct cSCResourceType { unsigned type; unsigned instance; char pad[24]; };
extern cISCResourceManager* gResourceManager;
bool GetResourceName(cSCResourceItem* item, cRZString& name);
struct cSCResourceCatalogView {
    char pad0[0xf4];
    unsigned typeIndex;
    char padf8[8];
    std::vector<cSCResourceType> types;
    char pad10c[4];
    cSCGrid* grid;
    void SetKey(cGZPersistResourceKey* key);
    void UpdateKeyList(cGZPersistResourceKey* key);
};
#pragma code_seg(".text$00685AE0")
void cSCResourceCatalogView::UpdateKeyList(cGZPersistResourceKey* key)
{
    cISCResourceManager* mgr = gResourceManager;
    if (types.empty())
        return;
    if (typeIndex >= types.size())
        return;
    unsigned instance = types[typeIndex].instance;
    unsigned type = types[typeIndex].type;
    if (!grid)
        return;
    grid->Clear();
    cSCResourceList* list;
    if (!mgr->GetResourceList(&list, type))
        return;
    int rows = 0;
    for (unsigned i = 0; i < list->GetCount(); ++i)
    {
        cSCResourceItem* item = list->GetItem(i);
        if (item->type == instance)
        {
            cRZString name;
            if (!GetResourceName(item, name))
                name.Sprintf("0x%08X", item->instance);
            grid->SetText(0, rows, name.ToChar(), -1, 1, 0);
            grid->SetItemData(0, rows, item);
            ++rows;
        }
    }
    grid->Sort(0, 0, 1, 0);
    if (rows > 0)
    {
        grid->SetRowCount(0, rows, 0xf);
        cGZPersistResourceKey sel;
        sel.type = 0;
        sel.group = 0;
        sel.instance = 0;
        for (unsigned j = 0; j < (unsigned)rows; ++j)
        {
            cGZPersistResourceKey* k = grid->GetItemKey(0, j);
            if (j == 0 || (key->type == k->type && key->group == k->group && key->instance == k->instance))
            {
                sel = *k;
                grid->SelectRow(0, j);
            }
        }
        SetKey(&sel);
    }
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// improves: 00685AE0

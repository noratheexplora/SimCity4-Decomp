#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IHL_D40 { V16 V1 virtual void Set(int, int); };
struct IX_D40 { V1 V1 V1 virtual IHL_D40* Get(); };
struct ILot_D40 { V16 V16 V16 virtual IX_D40* GetOcc(); };
struct CellMap_D40 {
    unsigned vt; unsigned cnt; unsigned m8; unsigned mc; void** data;
    CellMap_D40(int, int, const bool&);
    __forceinline ~CellMap_D40() { vt = 0xa86364; if (data) { for (unsigned i = 0; i < cnt; i++) operator delete(data[i]); operator delete(data); } }
};
struct HL_D40 { int a, b, c, d; CellMap_D40 map; __forceinline HL_D40(const bool& f) : a(0), b(0), c(0), d(0), map(1, 1, f) {} };
struct IView_D40 { V4 V1 virtual void Apply(HL_D40*, unsigned, int, int); };
extern IView_D40* g_view_D40;
typedef std::set<ILot_D40*> LotSet_D40;
struct TN_D40 { int color; TN_D40* parent; TN_D40* left; TN_D40* right; };
struct SetRep_D40 { TN_D40* head; unsigned size; void Erase(TN_D40*);
    __forceinline void clear() { if (size != 0) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } };
struct Zone_D40 { char pad[0x3c]; unsigned m3c; char pad2[0x44]; LotSet_D40 lots; void ClearHighlights(); };
#pragma code_seg(".text$004DAD40")
void Zone_D40::ClearHighlights()
{
    for (LotSet_D40::iterator it = lots.begin(); it != lots.end(); ++it) {
        IX_D40* x = (*it)->GetOcc();
        if (x) x->Get()->Set(0, 0);
    }
    ((SetRep_D40*)&lots)->clear();
    bool f = false;
    HL_D40 hl(f);
    g_view_D40->Apply(&hl, m3c, 0, 0);
}
#pragma code_seg()
// submitted: p1-c; model opus
// improves: 004DAD40

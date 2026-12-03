//@@block 00442120
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct Key_2120_00442120 {
    unsigned int t, g, i, x;
    bool operator==(const Key_2120_00442120 &o) const { return t == o.t && g == o.g && i == o.i && x == o.x; }
};
struct cISC4Lot_2120_00442120 { virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release(); W4 W4 W1 W1 W1 virtual void GetKey(Key_2120_00442120 *); };
template <class T> struct AutoRef_2120_00442120 { T *p; __forceinline AutoRef_2120_00442120(T *q) : p(q) { if (p) p->AddRef(); } __forceinline ~AutoRef_2120_00442120() { if (p) p->Release(); } T *operator->() const { return p; } };
struct LotMgr_2120_00442120 { W4 W1 W1 virtual cISC4Lot_2120_00442120 *GetLot(int, int, int); };
struct City_2120_00442120 { W16 W16 W16 W16 W16 W4 W4 W4 W1 W1 W1 virtual bool PositionToCell(float, float, int *, int *); };
struct Task_2120_00442120 { W4 W1 virtual const Key_2120_00442120 *GetKey(); };
extern City_2120_00442120 *g_City_b43cec_00442120;
extern LotMgr_2120_00442120 *g_LotMgr_b43d08_00442120;
struct cSC4TutorialUIWinProc_2120_00442120 {
    W4 W4 W1 virtual Task_2120_00442120 *GetTask_00442120();
    bool IsRightBuildingPosition(float x, float z);
};
#pragma code_seg(".text$00442120")
bool cSC4TutorialUIWinProc_2120_00442120::IsRightBuildingPosition(float x, float z)
{
    int cx = 0;
    int cz = 0;
    Task_2120_00442120 *t = GetTask_00442120();
    if (g_City_b43cec_00442120) {
        g_City_b43cec_00442120->PositionToCell(x, z, &cx, &cz);
        if (g_LotMgr_b43d08_00442120) {
            cISC4Lot_2120_00442120 *lot = g_LotMgr_b43d08_00442120->GetLot(cx, cz, 0);
            if (lot) {
                AutoRef_2120_00442120<cISC4Lot_2120_00442120> ref(lot);
                Key_2120_00442120 k = *t->GetKey();
                Key_2120_00442120 lk;
                ref->GetKey(&lk);
                return lk == k;
            }
        }
    }
    return false;
}
#pragma code_seg()



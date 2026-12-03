//@@block 0060E2D0
#include <hash_map>
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct cISC4Lot_E2D0_0060E2D0 { virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release(); W16 virtual bool s19(); W4 virtual char s24(); virtual char s25(); };
struct Entry_E2D0_0060E2D0 { unsigned f0; cISC4Lot_E2D0_0060E2D0 *lot; void *p8; char pad[8]; bool b14; };
struct cSC4NetworkLotManager_E2D0_0060E2D0 {
    char pad[0xc];
    std::hash_map<unsigned short, Entry_E2D0_0060E2D0 *> lots;
    bool Fn60cd30_0060E2D0(void *, unsigned char, int, int, int, char, char);
    void Fn60d8b0_0060E2D0(cISC4Lot_E2D0_0060E2D0 *);
    void Fn60dce0_0060E2D0(cISC4Lot_E2D0_0060E2D0 *, int, int);
    void UpdateLot(cISC4Lot_E2D0_0060E2D0 *lot, unsigned char x, int z, int a4, int a5);
};
#pragma code_seg(".text$0060E2D0")
void cSC4NetworkLotManager_E2D0_0060E2D0::UpdateLot(cISC4Lot_E2D0_0060E2D0 *lot, unsigned char x, int z, int a4, int a5)
{
    std::hash_map<unsigned short, Entry_E2D0_0060E2D0 *>::iterator it = lots.find((unsigned short)((x << 8) | z));
    if (it != lots.end()) {
        Entry_E2D0_0060E2D0 *e = (*it).second;
        if (e->b14)
            return;
        if (e->p8 && Fn60cd30_0060E2D0(e->p8, x, z, a4, a5, lot->s24(), lot->s25()))
            return;
        cISC4Lot_E2D0_0060E2D0 *o = e->lot;
        if (o) {
            o->AddRef();
            Fn60d8b0_0060E2D0(o);
            Fn60dce0_0060E2D0(o, a4, a5);
            o->Release();
        }
    } else {
        if (lot->s19())
            Fn60dce0_0060E2D0(lot, a4, a5);
    }
}
#pragma code_seg()

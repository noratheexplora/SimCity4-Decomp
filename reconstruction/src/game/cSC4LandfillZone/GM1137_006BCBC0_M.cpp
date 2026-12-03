//@@block 006BCBC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Vec6BC { float x, y, z; };
struct U6BC { virtual char QI(unsigned, void *); virtual void AddRef(); virtual void Release(); };
struct Occ6BC : U6BC { V4 V1 V1 virtual void SetPos(Vec6BC *); V4 V1 virtual void Msg(unsigned, int); };
struct Obj6BC { V4 V4 virtual void GetPos(Vec6BC *); };
struct Lot6BC : U6BC { V1 V1 virtual Obj6BC *GetObj(); V1 V1 V1 virtual char Flag(); };
struct Mgr6BC { V16 V4 V4 virtual void Upd(Occ6BC *, int); V4 V4 virtual char Get(Occ6BC **, int, int, unsigned); };
struct Ter6BC { V16 V1 V1 V1 virtual float H(float, float); V4 V4 V1 virtual float Top(); };
struct Bits6BC {
    int x0, z0, p8, pc, p10; unsigned w, h; int p1c; unsigned **rows;
    __forceinline bool Get(int x, int z) {
        unsigned dx = x - x0; unsigned dz = z - z0;
        if (dx < w && dz < h) return (rows[dx][dz >> 5] & (1 << (dz & 0x1f))) != 0;
        return false;
    }
};
extern char DAT_00b0d2b8;
__forceinline const float &mn6BC(const float &a, const float &b) { return a < b ? b : a; }
struct Zone6BC {
    char pad0[0xc]; Bits6BC *bits; char pad10[0x60 - 0x10]; Ter6BC *ter; int p64; Mgr6BC *mgr;
    void DezoneCell_006bcaa0(int, int, int, int);
    void HandleCellTerrainChange(int x, int z);
};
#pragma code_seg(".text$006BCBC0")
void Zone6BC::HandleCellTerrainChange(int x, int z)
{
    Lot6BC *lot = 0;
    Occ6BC *occ = 0;
    if (bits->Get(x, z)) {
        if (mgr->Get(&occ, x, z, 0x6a11bd2b)) {
            if (lot) { Lot6BC *t = lot; lot = 0; t->Release(); }
            if (occ->QI(0x2a15f262, &lot)) {
                Vec6BC pos;
                lot->GetObj()->GetPos(&pos);
                float h = ter->H(pos.x, pos.z);
                float d = pos.y - h;
                float top = ter->Top();
                if ((float)fabs(d) >= 0.25f) {
                    if (lot->Flag()) {
                        DezoneCell_006bcaa0(x, z, 1, 1);
                    } else if (DAT_00b0d2b8) {
                        pos.y = mn6BC(top, h);
                        occ->SetPos(&pos);
                        mgr->Upd(occ, 1);
                        occ->Msg(0x99ef1145, 0);
                    }
                }
                if (lot) { Lot6BC *t = lot; lot = 0; t->Release(); }
            }
            occ->Release();
        } else {
            DezoneCell_006bcaa0(x, z, 1, 1);
        }
        if (lot) lot->Release();
    }
}
#pragma code_seg()










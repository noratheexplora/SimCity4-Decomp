//@@block 004E47C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct KEInfo_004E47C0 {
    int type; int f4; short f8; char fa; int fc, f10, f14; char f18; int f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    KEInfo_004E47C0() { type = 0; f4 = 0; f8 = 0; fa = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f30 = 0; f34 = 0; f38 = 0; f3c = 0; f28 = 0; f24 = 0; f20 = 0; }
    void Load(int src);
    void Destroy();
};
struct KEObj2_004E47C0 { V4 V4 V1 V1 V1 virtual int Get(); };
struct KEObj_004E47C0 { V16 V16 V16 virtual KEObj2_004E47C0 *Sub(); };
struct KEMgr_004E47C0 { V4 V1 V1 virtual KEObj_004E47C0 *Find(int x, int z, int f); };
extern KEMgr_004E47C0 *DAT_00b43d08_004E47C0;
struct KECache_004E47C0 { int pad; int x; int z; bool ok; bool Check(int nx, int nz); };
#pragma code_seg(".text$004E47C0")
bool KECache_004E47C0::Check(int nx, int nz)
{
    if (nx == x && nz == z) return ok;
    KEObj_004E47C0 *o = DAT_00b43d08_004E47C0->Find(nx, nz, 0);
    if (o) {
        KEObj2_004E47C0 *p = o->Sub();
        if (p) {
            KEInfo_004E47C0 info;
            info.Load(p->Get());
            if (info.type != 8) {
                info.Destroy();
            } else {
                x = nx;
                z = nz;
                ok = true;
                info.Destroy();
                return true;
            }
        }
    }
    ok = false;
    x = nx;
    z = nz;
    return false;
}
#pragma code_seg()











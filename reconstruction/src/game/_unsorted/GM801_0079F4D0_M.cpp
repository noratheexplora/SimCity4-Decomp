//@@block 0079F4D0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TKey { uint t, g, i; };
struct TObj { V1 V1 virtual void Release(); };
struct TMgr { V4 V4 V4 virtual void Get(TKey*, int, TObj**, int); };
struct TCfg { V64 V16 V4 V4 V4 V1 virtual int Width(); virtual int Height(); };
struct TGrid { V16 virtual char Test(int, int); };
struct TCamInfo { char pad[0x10c]; int f10c; };
struct TCam { V16 virtual TCamInfo* Info(); };
struct TP { V4 V4 V1 virtual uint Value(); };
extern TCfg* DAT_00b43cec;
extern TGrid* DAT_00b43da8;
extern TMgr* DAT_00b43cd0;
extern TCam* DAT_00b43dd0;
extern TKey DAT_00b0db80;
void FUN_0079e600(TP*, TObj*, int, int, int);
#pragma code_seg(".text$0079F4D0")
void __stdcall Draw(TP* p)
{
    TGrid* grid = DAT_00b43da8;
    int w = DAT_00b43cec->Width();
    int h = DAT_00b43cec->Height();
    float r = (float)p->Value() / w;
    TMgr* mgr = DAT_00b43cd0;
    TObj* obj = 0;
    int x, y;
    for (x = 0; x < w; x++) {
        for (y = 0; y < h; y++) {
            if (grid->Test(x, y)) {
                if (!obj) {
                    TKey k = DAT_00b0db80;
                    mgr->Get(&k, 1, &obj, 9);
                    if (!obj) return;
                }
                FUN_0079e600(p, obj, (int)((float)x * r), (int)((float)y * r), -DAT_00b43dd0->Info()->f10c);
            }
        }
    }
    if (obj) obj->Release();
}
#pragma code_seg()



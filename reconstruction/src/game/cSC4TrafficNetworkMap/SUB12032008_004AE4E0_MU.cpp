#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* G20NewArray_004AE4E0(unsigned);
struct WM_004AE4E0 { V64 V16 V4 V4 V4 V1 virtual int Width(); virtual int Height(); };
extern WM_004AE4E0* g_pWM_004AE4E0;
extern int g_a44_004AE4E0;
struct IU_004AE4E0 { V1 virtual void AddRef(); };
extern IU_004AE4E0* g_a48_004AE4E0;
struct FltBase_004AE4E0 { void* vt0; void* vt1; int ref; FltBase_004AE4E0(); void* operator new(unsigned n) { return G20NewArray_004AE4E0(n); } };
extern "C" char PTR_FUN_00a8fe14, PTR_FUN_00a8fdfc, PTR_FUN_00a8fe48, PTR_FUN_00a8fe30_004AE4E0;
struct FltA_004AE4E0 : FltBase_004AE4E0 { FltA_004AE4E0() { vt0 = &PTR_FUN_00a8fe14; vt1 = &PTR_FUN_00a8fdfc; } };
struct FltB_004AE4E0 : FltBase_004AE4E0 { FltB_004AE4E0() { vt0 = &PTR_FUN_00a8fe48; vt1 = &PTR_FUN_00a8fe30_004AE4E0; } };
struct Msg_004AE4E0 { V4 V1 virtual void Reg(void*, unsigned); };
extern Msg_004AE4E0* g_pMsg_004AE4E0;
Msg_004AE4E0* G19A_004AE4E0();
struct Target_004AE4E0 { void* vt; };
struct Obj_004AE4E0 {
    void* vt; int m4; Target_004AE4E0 tgt; int mc;
    bool mInit; char p11[7];
    int* mBuf; int mW; int mH; unsigned char mShift; bool mFlag; char p26[0xa44 - 0x26];
    int mA44; IU_004AE4E0* mA48; IU_004AE4E0* mA4C; IU_004AE4E0* mA50;
    bool Init();
    void FUN_004adf50_004AE4E0();
};
//@@block 004AE4E0
#pragma code_seg(".text$004AE4E0")
bool Obj_004AE4E0::Init()
{
    if (!mInit) {
        mInit = true;
        mW = g_pWM_004AE4E0->Width();
        mH = g_pWM_004AE4E0->Height();
        for (mShift = 1; mShift < 32; mShift++)
            if ((1 << mShift) == mW) break;
        if (!mBuf) {
            int n = mW * mH;
            mBuf = (int*)G20NewArray_004AE4E0(n * 4);
            for (int i = 0; i < n; i++) mBuf[i] = 0;
        }
        if (!mA44) mA44 = g_a44_004AE4E0;
        if (!mA48) { mA48 = g_a48_004AE4E0; mA48->AddRef(); }
        if (!mA4C) { mA4C = (IU_004AE4E0*)new FltA_004AE4E0; mA4C->AddRef(); }
        if (!mA50) { mA50 = (IU_004AE4E0*)new FltB_004AE4E0; mA50->AddRef(); }
        Msg_004AE4E0* g = g_pMsg_004AE4E0;
        if (g) {
            g->Reg(&tgt, 0xa6b79602); g->Reg(&tgt, 0xa6b79612); g->Reg(&tgt, 0x99ef1142); g->Reg(&tgt, 0x89d3e9f3); g->Reg(&tgt, 0x99ef1143);
            g->Reg(&tgt, 0x69247dc7); g->Reg(&tgt, 0x26d31ec1); g->Reg(&tgt, 0xcad61e00); g->Reg(&tgt, 0xead61e16);
        }
        Msg_004AE4E0* s = G19A_004AE4E0();
        if (s) s->Reg(&tgt, 0xc0);
        if (mFlag) FUN_004adf50_004AE4E0();
    }
    return true;
}
// submitted: wave20-d; model claude-opus-5-5

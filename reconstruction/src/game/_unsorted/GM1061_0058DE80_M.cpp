//@@block 0058DE80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I58 { virtual bool QI(int iid, void** out); V1 virtual void Release(); };
struct Q58 { V1 V1 V1 virtual int Make(int a, int b, int c, int d, unsigned e, int f); V4 V1 virtual int Get(I58* p); V4 V4 V1 V1 V1 virtual int Def(); };
#pragma code_seg(".text$0058DE80")
int __cdecl FUN_0058de80(int a1, int a2, int a3, I58* src, unsigned flags, int a6, Q58* q)
{
    if (q == 0) return 0;
    unsigned fl = flags | 1;
    int r = q->Def();
    I58* loc = 0;
    if (src != 0) {
        src->QI(1, (void**)&loc);
        r = q->Get(loc);
    }
    if (r != 0) {
        int res = q->Make(a1, a2, a3, r, fl, a6);
        if (loc) loc->Release();
        return res;
    }
    if (loc) loc->Release();
    return 0;
}
#pragma code_seg()







//@@block 004C7200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I7200 { V1 V1 virtual void Release(); V1 virtual int GetValue(); };
struct Q7200 { V16 V16 V4 V1 virtual bool GetIf(unsigned, unsigned, void**); };
struct S7200 { V4 V4 virtual void GetV(unsigned, int*, float*); virtual void SetV(unsigned, float*); };
extern S7200* DAT_00b43d78;
bool FUN_004c6e30(Q7200*, unsigned, int, int, int, __int64, unsigned, void*, int, int);
#pragma code_seg(".text$004C7200")
bool Fn_004c7200(Q7200* p1, unsigned p2, char p3, unsigned p4)
{
    S7200* s = DAT_00b43d78;
    if (p3)
    {
        int v;
        float f = 0.0f;
        s->GetV(p4, &v, &f);
        float t = f * 100.0f + 12582912.0f;
        FUN_004c6e30(p1, p2, 1, 0, *(int*)&t - 0x4B400000, (__int64)v, p4, (void*)&Fn_004c7200, 0, 0);
        return true;
    }
    int val;
    if (p1)
    {
        I7200* o;
        if (p1->GetIf(p2, 0x21325207, (void**)&o))
        {
            val = o->GetValue();
            o->Release();
        }
    }
    {
        float ff = val * 0.01f;
        s->SetV(p4, &ff);
    }
    return true;
}
#pragma code_seg()

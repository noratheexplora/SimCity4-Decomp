extern const float DAT_00a90978;
//@@block 004C7410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I7410 { V1 V1 virtual void Release(); V1 virtual int GetValue(); };
struct Q7410 { V16 V16 V4 V1 virtual bool GetIf(unsigned, unsigned, void**); };
struct S7410 { V4 V1 V1 V1 virtual void GetV(unsigned, int*, float*); virtual void SetV(unsigned, float*); };
extern S7410* DAT_00b43d98;
bool FUN_004c6e30(Q7410*, unsigned, int, int, int, __int64, unsigned, void*, int, int);
#pragma code_seg(".text$004C7410")
bool Fn_004c7410(Q7410* p1, unsigned p2, char p3, unsigned p4)
{
    S7410* s = DAT_00b43d98;
    if (p3)
    {
        int v;
        float f = 0.0f;
        s->GetV(p4, &v, &f);
        float t = f * 100.0f + DAT_00a90978;
        FUN_004c6e30(p1, p2, 1, 0, *(int*)&t - 0x4B400000, (__int64)v, p4, (void*)&Fn_004c7410, 0, 0);
        return true;
    }
    int val;
    if (p1)
    {
        I7410* o;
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

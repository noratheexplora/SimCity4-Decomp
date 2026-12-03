//@@block 0050C8B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct SimC8B0_0050C8B0 { V4 V4 V1 V1 virtual unsigned GetA(); V1 V1 virtual unsigned GetB(); };
struct AppC8B0_0050C8B0 { V64 V16 V4 V1 V1 virtual SimC8B0_0050C8B0* GetSim(); };
extern AppC8B0_0050C8B0* DAT_00b43cec_0050C8B0;
extern char DAT_00b21d58_0050C8B0;
struct CurveC8B0_0050C8B0 { float GetOutputValue(float); };
struct HNC8B0_0050C8B0 { HNC8B0_0050C8B0* next; int key; CurveC8B0_0050C8B0 val; };
struct HItC8B0_0050C8B0 { HNC8B0_0050C8B0* n; void* t; HItC8B0_0050C8B0() {} HItC8B0_0050C8B0(const HItC8B0_0050C8B0& o) : n(o.n), t(o.t) {} };
struct HMapC8B0_0050C8B0 { HItC8B0_0050C8B0 find(const int&); };
extern HMapC8B0_0050C8B0 DAT_00b21d44_0050C8B0;
#pragma code_seg(".text$0050C8B0")
float __stdcall Fn_0050c8b0_0050C8B0(unsigned type)
{
    float r = 1.0f;
    if (DAT_00b21d58_0050C8B0 != 0)
    {
        SimC8B0_0050C8B0* s = DAT_00b43cec_0050C8B0->GetSim();
        if (s)
        {
            float t = (float)s->GetA() + (float)s->GetB() * 0.016666668f;
            if (type == 6 || type == 9 || type == 10)
            {
                type = 4;
            }
            {
                HItC8B0_0050C8B0 it = DAT_00b21d44_0050C8B0.find(type);
                if (it.n)
                {
                    r = it.n->val.GetOutputValue(t);
                }
            }
        }
    }
    return r;
}
#pragma code_seg()

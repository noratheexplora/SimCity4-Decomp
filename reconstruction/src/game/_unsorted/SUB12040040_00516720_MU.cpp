//@@block 00516720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V516_00516720 { float x, y, z; __forceinline V516_00516720(float a, float b, float c) { x = a; y = b; z = c; }  };
struct Obj516_00516720 { V4 V4 virtual void GetPos(V516_00516720* p); };
struct P516_00516720 { V16 V16 V16 virtual Obj516_00516720* Get(); };
struct It516_00516720 { V4 V1 virtual unsigned TypeId(); V4 virtual bool Active(); V4 V4 V4 virtual bool GetInfo(V516_00516720* a, int* b); float Strength(void* a, int b); };
struct LN516_00516720 { LN516_00516720* next; LN516_00516720* prev; It516_00516720* val; };
struct Grid516_00516720 { char pad[0x18]; LN516_00516720** GetTract(float x, float z); };
extern float g_b227cc_00516720;
extern const float g_zero_a81054_00516720;
struct Sc516_00516720 { char pad[0x1c]; Grid516_00516720 grid; char f34[0x21]; char f55; float Total(P516_00516720* p); };
#pragma code_seg(".text$00516720")
float Sc516_00516720::Total(P516_00516720* p)
{
    if (f55 != 0 && p != 0)
    {
        float sum = 0.0f;
        V516_00516720 pos(g_b227cc_00516720, g_b227cc_00516720, g_b227cc_00516720);
        p->Get()->GetPos(&pos);
        pos.y = 0.0f;
        LN516_00516720** lst = grid.GetTract(pos.x, pos.z);
        
        for (LN516_00516720* n = (*lst)->next; n != *lst; n = n->next)
        {
            It516_00516720* o = n->val;
            int s;
            if (o->Active() && o->TypeId() == 0x6a1628ba && o->GetInfo(&pos, &s))
                sum += (float)fabs(o->Strength(f34, s));
        }
        return sum;
    }
    return g_zero_a81054_00516720;
}
// submitted: wave23-a; model claude-opus-5-5

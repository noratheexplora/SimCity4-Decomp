#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct P524_00524AB0 { float x, y, z; P524_00524AB0() {} P524_00524AB0(float a, float b, float c) : x(a), y(b), z(c) {} };
struct I524b_00524AB0 { V1 V1 virtual void Release(); V4 V1 V1 virtual bool Test(int); };
struct I524a_00524AB0 { virtual bool QI(unsigned, I524b_00524AB0**); V4 V1 V1 V1 virtual void GetPos(P524_00524AB0*); };
extern float DAT_00b227e0_00524AB0;
float FUN_005d6f90_00524AB0(P524_00524AB0*, float*);
struct T524_00524AB0 { void* vt; char pad[8]; int m0c; float m10; float m14; float m18; bool F(I524a_00524AB0* p); };
#pragma code_seg(".text$00524AB0")
bool T524_00524AB0::F(I524a_00524AB0* p)
{
    bool r = false;
    I524b_00524AB0 *q = 0;
    if (p)
    {
        if (p->QI(0xa821ef94, &q) && q->Test(m0c))
        {
            r = true;
            if (m10 > 0.0f)
            {
                P524_00524AB0 v(DAT_00b227e0_00524AB0, DAT_00b227e0_00524AB0, DAT_00b227e0_00524AB0);
                p->GetPos(&v);
                v.y = m18;
                if (FUN_005d6f90_00524AB0(&v, &m14) < m10)
                    r = false;
            }
        }
        if (q)
            q->Release();
    }
    return r;
}
#pragma code_seg()

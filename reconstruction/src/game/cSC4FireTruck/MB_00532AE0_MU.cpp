//@@block 00532AE0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
template <class T> struct W_prmw_00532AE0 { T v; W_prmw_00532AE0() {} W_prmw_00532AE0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00532AE0 &operator=(T x) { v = x; return *this; } };
struct E5Obj_00532AE0 { virtual bool QI(unsigned iid, void** out); virtual void AddRef(); virtual void Release(); V1 virtual int Count(int* rect); virtual int Total(); };
struct E5Src_00532AE0 { virtual bool QI(unsigned iid, void** out); };
struct E5Mgr_00532AE0 { V4 V1 V1 V1 virtual E5Src_00532AE0* Find(unsigned iid); };
struct E5App_00532AE0 { V64 V4 V4 virtual E5Mgr_00532AE0* GetMgr(); V16 V4 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz); };
extern E5App_00532AE0* g_b43cec_00532AE0;
struct E5Truck_00532AE0 {
    V64 V64 V64 V1 virtual float Radius_00532AE0();
    char p4[0x40 - 4]; float x40; W_prmw_00532AE0<int> p44; W_prmw_00532AE0<float> x48;
    void Get(int* a, int* b);
};
#pragma code_seg(".text$00532AE0")
void E5Truck_00532AE0::Get(int* a, int* b)
{
    void **a_119;
    E5Obj_00532AE0* p = 0;
    *a = 0;
    int r;
    float fs_50;
    *b = 0;
    {
        E5Obj_00532AE0 *t;
        {
            E5Src_00532AE0* src = g_b43cec_00532AE0->GetMgr()->Find(0xebfb0404);
            if (!(!src))
            {
                if (p)
                {
                    t = p;
                    p = 0;
                    t->Release();
                }
                a_119 = (void**)&p;
                if (src->QI(0x4c1e8345, a_119))
                {
                    *a = p->Total();
                    int cx, cz;
                    {
                        int* a_109 = &cz;
                        int* a_222 = (&cx);
                        g_b43cec_00532AE0->ToCell(x40, x48, a_222, a_109);
                    }
                    fs_50 = Radius_00532AE0() * 3.0f;
                    r = (int)(fs_50 * 0.0625f);
                    {
                        int rect[4];
                        int* c_209 = rect;
                        c_209[0] = cx - r;
                        c_209[1] = cz - r;
                        c_209[2] = r + cx;
                        c_209[3] = cz + r;
                        *b = p->Count(c_209);
                    }
                }
            }
        }
    }
    if (p)
    {
        p->Release();
    }
}
#pragma code_seg()

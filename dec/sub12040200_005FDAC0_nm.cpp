//@@block 005FDAC0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct G995a_Var {
    V1 V1 V1
    virtual unsigned long GetType();
    V4 V4 V1
    virtual bool GetU8(unsigned char&);
    V1 V1
    virtual bool GetS8(signed char&);
    V1 V1
    virtual bool GetU16(unsigned short&);
    V1 V1
    virtual bool GetS16(short&);
    V1 V1
    virtual bool GetU32(unsigned long&);
    V1 V1
    virtual bool GetS32(long&);
    V4 V1
    virtual bool GetS64(__int64&);
    V1 V1
    virtual bool GetF32(float&);
    V1 V1
    virtual bool GetF64(double&);
};
struct G995a_Prop { V4 V1 virtual G995a_Var* GetPropertyValue(); };
struct G995a_Holder { V4 V4 V1 virtual G995a_Prop* GetProperty(unsigned long id); };
struct G995a_Help { static bool GetPropertyValue(G995a_Holder* h, unsigned long id, float& out); };
#pragma code_seg(".text$005FDAC0")
bool G995a_Help::GetPropertyValue(G995a_Holder* h, unsigned long id, float& out)
{
    bool ok = false;
    G995a_Prop* p = h->GetProperty(id);
    if (p) {
        G995a_Var* v = p->GetPropertyValue();
        switch (v->GetType()) {
        case 2: { unsigned char x; ok = v->GetU8(x); if (ok) out = (float)x * 0.01f; break; }
        case 3: { signed char x; ok = v->GetS8(x); if (ok) out = (float)x * 0.01f; break; }
        case 4: { unsigned short x; ok = v->GetU16(x); if (ok) out = (float)x * 0.01f; break; }
        case 5: { short x; ok = v->GetS16(x); if (ok) out = (float)x * 0.01f; break; }
        case 6: { unsigned long x; ok = v->GetU32(x); if (ok) out = (float)x * 0.01f; break; }
        case 7: { long x; ok = v->GetS32(x); if (ok) out = (float)x * 0.01f; break; }
        case 9: { __int64 x; ok = v->GetS64(x); if (ok) out = (float)x * 0.01f; break; }
        case 10: { float x; ok = v->GetF32(x); if (ok) out = x * 0.01f; break; }
        case 11: { double x; ok = v->GetF64(x); if (ok) out = (float)x * 0.01f; break; }
        }
    }
    return ok;
}
#pragma code_seg()






// submitted: wave24-b; model claude-opus-5-5
// improves: 005FDAC0

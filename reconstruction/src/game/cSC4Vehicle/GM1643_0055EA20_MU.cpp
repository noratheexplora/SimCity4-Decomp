// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Vehicle_00a9d380_VT_0055EA20 {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0055EA20(int, int);   // +0x0
    virtual int slot1_0055EA20();   // +0x4
    virtual int slot2_0055EA20();   // +0x8
    virtual int HasProperty_0055EA20(int);   // +0xc
    virtual int GetPropertyList_0055EA20(int);   // +0x10
    virtual int GetProperty_0055EA20(int, int, int);   // +0x14
    virtual int GetProperty_6_0055EA20(int, int, int);   // +0x18
    virtual int GetProperty_7_0055EA20(int, int);   // +0x1c
    virtual int GetProperty_8_0055EA20(int, int);   // +0x20
    virtual int GetProperty_9_0055EA20(int);   // +0x24
    virtual int AddProperty_0055EA20(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0055EA20(int, int, int);   // +0x2c
    virtual int AddProperty_12_0055EA20(int, int, int);   // +0x30
    virtual int AddProperty_13_0055EA20(int, int, int);   // +0x34
    virtual int AddProperty_14_0055EA20(int, int, int);   // +0x38
    virtual int AddProperty_15_0055EA20(int, int);   // +0x3c
    virtual int CopyAddProperty_0055EA20(int, int);   // +0x40
    virtual int RemoveProperty_0055EA20(int, int);   // +0x44
    virtual int RemoveAllProperties_0055EA20(int);   // +0x48
    virtual int EnumProperties_0055EA20(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0055EA20(int, int);   // +0x50
    virtual int CompactProperties_0055EA20();   // +0x54
    virtual int slot22_0055EA20(int);   // +0x58
    virtual int slot23_0055EA20(int);   // +0x5c
    virtual int slot24_0055EA20(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT_0055EA20 {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0055EA20(int, int);   // +0x0
    virtual int slot1_0055EA20();   // +0x4
    virtual int slot2_0055EA20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 0055EA20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern float g4b_m1_0055EA20;
struct G4b_P_0055EA20 { char p0[8]; float f8; float fc; char p10[0x18 - 0x10]; float f18; float f1c; };
struct G4b_O_0055EA20 { char p0[0x28]; float f28; float f2c; char p30[0x7c - 0x30]; float f7c; float f80; char p84[0x228 - 0x84]; char b228; };
struct G4b_Tw_0055EA20 { float start, target, t, dur; float GetCurrent(); };
struct G4b_Sub_0055EA20 { V16 V4 V1 V1 virtual bool Has(int); };
struct G4b_This_0055EA20 {
    V1
    G4b_Sub_0055EA20 sub; char p8[0x5c - 8]; float f5c; char p60[0x1a0 - 0x60]; G4b_Tw_0055EA20 tw;
    float Update(G4b_O_0055EA20* o, G4b_P_0055EA20* p, char a, char b, float dt);
};
#pragma code_seg(".text$0055EA20")
float G4b_This_0055EA20::Update(G4b_O_0055EA20* o, G4b_P_0055EA20* p, char a, char b, float dt)
{
    float speed = o->f2c;
    float maxv = p->f8;
    if (!b)
    {
        maxv = maxv * p->f18;
    }
    float minv = p->fc;
    if (!b)
    {
        minv = minv * p->f18;
    }
    if ((speed < 0.0f && o->b228) || (o->f2c == 0.0f && a))
    {
        float v = dt * o->f28 + speed;
        speed = v < minv ? minv : (v > maxv ? maxv : v);
    }
    else
    {
        float v = dt * o->f28 + speed;
        if (v < 0.0f)
        {
            v = 0.0f;
        }
        else
        {
            if (v > maxv)
            {
                v = maxv;
            }
        }
        speed = v;
    }
    if (o->f7c == g4b_m1_0055EA20 && o->f80 == g4b_m1_0055EA20)
    {
        if (speed > 0.0f)
        {
            speed = speed - p->f1c * (dt * 0.001f);
            if (speed < 0.0f)
            {
                speed = 0.0f;
            }
        }
        else
        {
            speed = speed + p->f1c * (dt * 0.001f);
            if (speed > 0.0f)
            {
                speed = 0.0f;
            }
        }
    }
    o->f2c = speed;
    float r = f5c;
    float ar = (float)fabs(r);
    if (ar > 0.2f)
    {
        if (b)
        {
            if ((speed < 0.0f) == (r < 0.0f))
            {
                speed = (4.0f - ar) * speed * 0.25f;
            }
        }
        else
        {
            if ((speed < 0.0f) == (r < 0.0f))
            {
                if (ar > 0.8f)
                {
                    speed = 0.0f;
                }
                else
                {
                    speed = (2.0f - ar) * speed * 0.5f;
                }
            }
        }
        speed = (ar * r * -0.0003f) * dt + speed;
    }
    if (sub.Has(0x4202))
    {
        if ((speed < 0.0f) != (o->f2c < 0.0f))
        {
            speed = 0.0f;
        }
    }
    if (!o->b228 && speed < 0.0f)
    {
        speed = 0.0f;
    }
    G4b_Tw_0055EA20* t = &tw;
    if (speed != t->target)
    {
        t->start = t->GetCurrent();
        t->target = speed;
        t->t = 0.0f;
        t->dur = 0.0f;
    }
    return speed;
}
#pragma code_seg()












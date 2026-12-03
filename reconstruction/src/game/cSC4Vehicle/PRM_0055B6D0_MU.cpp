// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Vehicle_00a9d380_VT_0055B6D0 {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0055B6D0(int, int);   // +0x0
    virtual int slot1_0055B6D0();   // +0x4
    virtual int slot2_0055B6D0();   // +0x8
    virtual int HasProperty_0055B6D0(int);   // +0xc
    virtual int GetPropertyList_0055B6D0(int);   // +0x10
    virtual int GetProperty_0055B6D0(int, int, int);   // +0x14
    virtual int GetProperty_6_0055B6D0(int, int, int);   // +0x18
    virtual int GetProperty_7_0055B6D0(int, int);   // +0x1c
    virtual int GetProperty_8_0055B6D0(int, int);   // +0x20
    virtual int GetProperty_9_0055B6D0(int);   // +0x24
    virtual int AddProperty_0055B6D0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0055B6D0(int, int, int);   // +0x2c
    virtual int AddProperty_12_0055B6D0(int, int, int);   // +0x30
    virtual int AddProperty_13_0055B6D0(int, int, int);   // +0x34
    virtual int AddProperty_14_0055B6D0(int, int, int);   // +0x38
    virtual int AddProperty_15_0055B6D0(int, int);   // +0x3c
    virtual int CopyAddProperty_0055B6D0(int, int);   // +0x40
    virtual int RemoveProperty_0055B6D0(int, int);   // +0x44
    virtual int RemoveAllProperties_0055B6D0(int);   // +0x48
    virtual int EnumProperties_0055B6D0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0055B6D0(int, int);   // +0x50
    virtual int CompactProperties_0055B6D0();   // +0x54
    virtual int slot22_0055B6D0(int);   // +0x58
    virtual int slot23_0055B6D0(int);   // +0x5c
    virtual int slot24_0055B6D0(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT_0055B6D0 {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0055B6D0(int, int);   // +0x0
    virtual int slot1_0055B6D0();   // +0x4
    virtual int slot2_0055B6D0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 0055B6D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Sub55_0055B6D0 { float *FUN_0046b4a0(); };
struct Prm55_0055B6D0 { int pad[2]; float f8; };
struct Obj55_0055B6D0 { char pad[0xc]; Sub55_0055B6D0 *s; char pad2[0x54]; Prm55_0055B6D0 *p; };
struct Msg55_0055B6D0 { int pad[1]; int type; char pad2[0x28]; int f30; float f34; };
struct Veh55_0055B6D0 { V64 V1 V1 V1 virtual Obj55_0055B6D0 *Get(); bool H(Msg55_0055B6D0 *); bool F(Msg55_0055B6D0 *); };
#pragma code_seg(".text$0055B6D0")
bool Veh55_0055B6D0::F(Msg55_0055B6D0 *m)
{
    if (m->type == 0x10)
    {
        m->f30 = 0;
        Obj55_0055B6D0 *o = Get();
        if (o != 0)
        {
            Prm55_0055B6D0 *p;
            if (o->p != 0)
            {
                p = o->p;
            }
            else
            {
                if (o->s == 0)
                {
                    goto fail;
                }
                else
                {
                    p = (Prm55_0055B6D0 *)o->s->FUN_0046b4a0();
                }
            }
            if (p != 0)
            {
                m->f34 = p->f8;
            }
            else
            {
                fail:
                m->f34 = 1.0f;
            }
        }
    }
    return H(m);
}
#pragma code_seg()

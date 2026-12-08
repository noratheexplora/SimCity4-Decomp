// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Vehicle_00a9d380_VT {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 0055F930
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V1 V1 V1 V1 V4
#define V64 V16 V16 V16 V1 V16
void FUN_0090cf63(void*);
struct VVec { uint* b; uint* e; uint* c; };
struct VNet {
    V1 V1 V1 virtual void* Find(uint, int);
    V1 V1 virtual VVec Nearby(int, void*, uchar, uchar, float);
};
struct VOcc { V16 V16 V16 V1 virtual VNet* Network(); };
struct VMgr { V4 V4 V4 V1 V1 V1 virtual VOcc** Occupant(int, uchar, int, int); };
extern VMgr* DAT_00b43d54;
struct VVeh {
    V64 V1 V64 V1  virtual void Drive(VOcc*, uint, void*, int);
    V4   V1 V4 V1 V1 V16 V4 V4 V1 V1 V1 virtual void Pick(VOcc*, int, uchar*, int);
    char p4[0x1e8]; int f1ec; int f1f0; uchar dir; char p1f5[0x6f]; char pos[12];
    char Choose(int arg);
};
#pragma code_seg(".text$0055F930")
char VVeh::Choose(int arg)
{
    uint id;
    uchar d = dir;
    uchar opp;
    char result;
    result = 0;
    opp = (uchar)((d + 2) % 4);
    VOcc** po = DAT_00b43d54->Occupant(f1ec, d, 0, 1);
    uchar d_s1;
    if (po)
    {
        VOcc* occ = *po;
        VNet* net = occ->Network();
        id = 0;
        void* found;
        Pick(occ, arg, &d_s1, 1);
        found = 0;
        {
            VVec v = net->Nearby(1, pos, opp, d_s1, 4.0f);
            if (v.b != v.e)
            {
                id = *v.b;
                found = net->Find(id, 0);
                if (found)
                {
                    goto have;
                }
            }
            {
                VVec w = net->Nearby(1, pos, opp, 0xff, 4.0f);
                if (w.b != w.e)
                {
                    id = *w.b;
                    found = net->Find(id, 0);
                }
                if (w.b)
                {
                    FUN_0090cf63(w.b);
                }
            }
            if (found)
            {
                have:
                result = 1;
                Drive(occ, id, found, 1);
            }
            if (v.b)
            {
                FUN_0090cf63(v.b);
            }
        }
    }
    return result;
}
#pragma code_seg()

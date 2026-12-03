// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DModelInstanceAnimated_VT_007FDB80 {        // interface, 18 slots (OpenSC4 ABI tables)
    virtual int slot0_007FDB80();   // +0x0
    virtual int slot1_007FDB80();   // +0x4
    virtual int slot2_007FDB80();   // +0x8
    virtual int slot3_007FDB80();   // +0xc
    virtual int slot4_007FDB80();   // +0x10
    virtual int slot5_007FDB80();   // +0x14
    virtual int slot6_007FDB80();   // +0x18
    virtual int slot7_007FDB80();   // +0x1c
    virtual int slot8_007FDB80();   // +0x20
    virtual int SetSubRange_uint32__007FDB80(int);   // +0x24
    virtual int SetFrame_uint16_f__007FDB80(int);   // +0x28
    virtual int GetCurrentFrame_007FDB80();   // +0x2c
    virtual int GetFrameCount_007FDB80();   // +0x30
    virtual int Step_007FDB80();   // +0x34
    virtual int SetSpeed_float_s__007FDB80(int);   // +0x38
    virtual int Advance_float_ms__007FDB80(int);   // +0x3c
    virtual int SetAnimMode_uint8_m__007FDB80(int);   // +0x40
    virtual int GetModelAnimHeader_007FDB80();   // +0x44
};
// ---- end generated types ----
//@@block 007FDB80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Seq79_007FDB80 { char pad[0xc]; unsigned short w0c; bool Check(); };
struct Cnt79_007FDB80 { V1 V1 V1 virtual unsigned short* S3(); };
struct Anim79_007FDB80 {
    V4 V4 V1 V1
    virtual void SetFrame_007FDB80(int);
    char pad0[0x30 - 4];
    Cnt79_007FDB80* m30;
    char pad1[0x9c - 0x34];
    unsigned short mFrame;
    char pad2[0xa4 - 0x9e];
    Seq79_007FDB80* mSeq;
    char pad3[0xc0 - 0xa8];
    int mC0;
    char mMode;
    signed char mDir;
    int BuildFrame_007FDB80(unsigned int);
    int Tick();
};

#pragma code_seg(".text$007FDB80")
int Anim79_007FDB80::Tick()
{
    int next;
    if (mSeq)
    {
        if (mSeq->Check())
        {
            BuildFrame_007FDB80(mSeq->w0c);
        }
        return 2;
    }
    unsigned short n = *m30->S3();
    if (n > 1)
    {
        if (mDir > 0)
        {
            next = mFrame + 1;
            if (next < n)
            {
                SetFrame_007FDB80(next);
                return 2;
            }
            if (mMode == 3)
            {
                SetFrame_007FDB80(0);
                return 2;
            }
            if (mMode == 2)
            {
                SetFrame_007FDB80(mFrame - 1);
                mDir = -1;
                return 2;
            }
            mDir = 0;
            mC0 = 0;
        }
        else
        {
            if (mDir >= 0)
            {
                return 2;
            }
            if (mFrame > 0)
            {
                SetFrame_007FDB80(mFrame - 1);
                return 2;
            }
            if (mMode == 3)
            {
                int a_20 = n - 1;
                SetFrame_007FDB80(a_20);
                return 2;
            }
            if (mMode == 2)
            {
                SetFrame_007FDB80(mFrame + 1);
                mDir = 1;
                return 2;
            }
            mDir = 0;
            mC0 = 0;
        }
    }
    return 2;
}
#pragma code_seg()

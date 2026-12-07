//@@block 005F26F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Tgt80_005F26F0 { V1 V1 V1 virtual bool S3(void*); };
struct Msg80_005F26F0 {
    V4
    virtual unsigned GetType();
    V4 V4 V1
    virtual unsigned S14();
    virtual Tgt80_005F26F0** S15();
};
struct I2_80_005F26F0 {
    V16 V4 V4 V4 V1
    virtual void S29(int);
    V1
    virtual void S31(int);
    virtual bool S32(int);
};
struct G80_005F26F0 { V16 V4 V4 V4 virtual void S28(void*); virtual void S29(void*); };
extern G80_005F26F0* g_p80_005F26F0;
struct Full80_005F26F0 { void RebuildModel(); void DoAnimationTick(unsigned); };
struct Pylon80_005F26F0 {
    int vp;
    I2_80_005F26F0 i2;
    char pad0[0x3c - 8];
    int* vbptr;
    char pad1[0x64 - 0x40];
    unsigned char flag64;
    bool DoMessage(Msg80_005F26F0* m);
};

#pragma code_seg(".text$005F26F0")
bool Pylon80_005F26F0::DoMessage(Msg80_005F26F0* m)
{
    Full80_005F26F0* full;
    switch (m->GetType()) {
    case 0x26d31ec1:
        ((Full80_005F26F0*)((char*)this - 4))->RebuildModel();
        break;
    case 0x6cdb65b: {
        Tgt80_005F26F0** t = m->S15();
        full = (Full80_005F26F0*)((char*)this - 4);
        if ((*t)->S3(full ? (void*)&i2 : 0)) {
            if (!i2.S32(2)) {
                i2.S29(2);
                g_p80_005F26F0->S28(!full ? 0 : (void*)((char*)&vbptr + vbptr[1]));
                break;
            }
        } else {
            if (i2.S32(2)) {
                i2.S31(2);
                g_p80_005F26F0->S29(!full ? 0 : (void*)((char*)&vbptr + vbptr[1]));
                break;
            }
        }
        break;
    }
    case 0x86ad10ee:
        ((Full80_005F26F0*)((char*)this - 4))->DoAnimationTick(m->S14() / 1000);
        break;
    case 0xa6b79602:
        flag64 = 1;
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5

//@@block 006A1FD0
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct SimDate_006A1FD0 { V16 V4 V4 V1 V1 V1 virtual int s27(); V1 V1 virtual uint s30(); V4 V1 V1 V1 virtual void s38(); };
struct Curve_006A1FD0 { float FUN_005f4250(float); };
struct Msg_006A1FD0 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void s5(uint); V4 V1 V1 virtual void s12(void*); V16 V4 virtual void s33(void*);
    Msg_006A1FD0* FUN_009134d6();
};
struct Disp_006A1FD0 { V4 virtual void s4(Msg_006A1FD0*, int); };
extern SimDate_006A1FD0* DAT_00b43d98_006A1FD0;
void* FUN_009133da_006A1FD0(uint);
struct TS_006A1FD0_006A1FD0 {
    char p0[0x10]; char x10; char p11[0x3b]; Disp_006A1FD0* x4c; char p50[0x2c]; int x7c; char p80[0xc]; float x8c; uchar x90; char p91[3];
    uint x94; uint x98; char p9c[0xc0]; Curve_006A1FD0 x15c; char p15d[0x13]; float x170;
    void FUN_0069fb00_006A1FD0(); void FUN_0069f780_006A1FD0(); uint FUN_0069f360_006A1FD0(); void FUN_0069fc40_006A1FD0(); void FUN_006a1530_006A1FD0();
    int FUN_006a1de0_006A1FD0(uint); void FUN_0069fd70_006A1FD0();
    void FUN_006a1fd0(int);
};
#pragma code_seg(".text$006A1FD0")
void TS_006A1FD0_006A1FD0::FUN_006a1fd0(int)
{
    switch (x90)
    {
        case 0:
        if (x10)
        {
            x90 = 1;
            return;
        }
        break;
        case 1:
        FUN_0069fb00_006A1FD0();
        FUN_0069f780_006A1FD0();
        x90 = 2;
        return;
        case 2:
        x94 = FUN_0069f360_006A1FD0();
        x90 = 3;
        return;
        case 3:
        {
            SimDate_006A1FD0* d = DAT_00b43d98_006A1FD0;
            uint t = d->s30();
            int v = d->s27();
            if (x94 > t)
            {
                int diff = (int)(x94 - t);
                x98 = (int)x15c.FUN_005f4250((float)diff) + (int)((float)v * x170);
            }
            else
            {
                x98 = (int)((float)v * x170);
            }
            float f = (float)x98 * x8c + 12582912.0f;
            x90 = 4;
            x98 = *(int*)&f + 0xb4c00000;
            return;
        }
        case 4:
        FUN_0069fc40_006A1FD0();
        FUN_006a1530_006A1FD0();
        x7c = FUN_006a1de0_006A1FD0(x98);
        DAT_00b43d98_006A1FD0->s38();
        FUN_0069fd70_006A1FD0();
        x90 = 5;
        return;
        case 5:
        {
            void* m = FUN_009133da_006A1FD0(0x2c);
            Msg_006A1FD0* msg = m ? ((Msg_006A1FD0*)m)->FUN_009134d6() : 0;
            msg->AddRef();
            msg->s5(0x88ea4dff);
            msg->s12(this);
            msg->s33(this);
            x4c->s4(msg, 0);
            msg->Release();
            uchar c_36 = x90;
            x90 = 6;
            break;
        }
    }
}
#pragma code_seg()

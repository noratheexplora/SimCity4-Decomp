//@@block 00426330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct IDis_00426330 { V1 V1 virtual void Release(); virtual void SetPos(float x, float z); V4 V1 V1 virtual void SetSize(int s); };
struct IGZCOM_00426330 { V1 V1 V1 virtual bool GetClassObject(unsigned a, unsigned b, void **p); };
IGZCOM_00426330 *GZCOM();
struct ICity_00426330 { V64 V16 V16 V1 virtual void ToWorld(int x, int z, float *wx, float *wz); };
extern ICity_00426330 *DAT_00b43cec_00426330;
struct IOwner_00426330 { V16 V1 V1 virtual void Notify(unsigned id, IDis_00426330 *d); };
struct DisPtr_00426330 {
    IDis_00426330 *p;
    __forceinline void **AsPP() { if (p) { IDis_00426330 *t = p; p = 0; t->Release(); } return (void **)&p; }
};
struct MySim_00426330 {
    char p0[8]; int i8; char pc[0x18 - 0xc]; float f18; int p1c; float f20;
    void DoDisaster(unsigned type, int x, int z);
};
#pragma code_seg(".text$00426330")
void MySim_00426330::DoDisaster(unsigned type, int x, int z)
{
    if (!i8)
    {
        return;
    }
    if (type != 0xca380b06 && type != 0xc4c90997)
    {
        return;
    }
    DisPtr_00426330 d;
    d.p = 0;
    IGZCOM_00426330 *com = GZCOM();
    void **pp = d.AsPP();
    if (com->GetClassObject(0x6a26d049, 0x6a26d050, pp))
    {
        d.p->SetPos((float)x, (float)z);
        float wx, wz;
        DAT_00b43cec_00426330->ToWorld(x, z, &wx, &wz);
        wx -= f18;
        wz -= f20;
        d.p->SetSize((int)sqrt(wx * wx + wz * wz));
        if (type != 0xc4c90997)
        {
            if (type == 0xca380b06)
            {
                ((IOwner_00426330 *)((char *)this - 0xb0))->Notify(0x8ac11a9b, d.p);
            }
        }
        else
        {
            ((IOwner_00426330 *)((char *)this - 0xb0))->Notify(0x2ac14492, d.p);
        }
    }
    if (d.p)
    {
        d.p->Release();
    }
}
#pragma code_seg()

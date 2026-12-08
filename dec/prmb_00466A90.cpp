//@@block 00466A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var6 {
    virtual bool QI(unsigned iid, void** pp);
    virtual void s1();
    virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void* GetProps();
    virtual unsigned GetID();
    V4 V4 V4 V1 V1
    virtual bool Is(int v);
};
bool FUN_005fd390(void* h, unsigned id, bool* out);
#pragma code_seg(".text$00466A90")
bool __fastcall FUN_00466a90(Var6* o, unsigned* flags)
{
    switch (o->GetID())
    {
        case 0x278128a0:
        case 0x2890d4de:
        *flags |= 0x10;
        return true;
        case 0x74758926:
        *flags |= 0x20;
        return true;
        case 0xc772bf98:
        {
            Var6* p = 0;
            if (o->QI(0xa821ef94, (void**)&p) && !p->Is(2) && p->Is(1))
            {
                *flags |= 0x50;
            }
            else
            {
                *flags |= 0x40;
            }
            if (p)
            {
                p->Release();
            }
            return true;
        }
        case 0xa823821e:
        {
            bool b;
            if (!FUN_005fd390(o->GetProps(), 0x8a5e5db8, &b) || !b)
            {
                return false;
            }
            if (!(o->Is(0x5004)))
            {
                *flags |= 0x30;
            }
            else
            {
                *flags |= 0x20;
            }
            return true;
        }
    }
    return true;
}
#pragma code_seg()

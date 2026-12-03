//@@block 00425CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IObj_42_00425CA0 { V1 V1 V1 virtual unsigned GetID(); };
struct IMgr_42_00425CA0 { V4 V4 V1 virtual int f24(IObj_42_00425CA0*); };
struct IGetter_42_00425CA0 { V64 V4 V1 V1 V1 virtual IMgr_42_00425CA0* f11c(); };
struct IThing_42_00425CA0 { V16 V16 V4 V4 V1 virtual int fa4(); };
struct ILookup_42_00425CA0 { V4 V4 V4 V1 V1 virtual IThing_42_00425CA0* f38(unsigned); };
struct X_42_00425CA0 { V1 virtual void AddRef(); virtual void Release(); virtual bool f0c(unsigned); X_42_00425CA0* FUN_00424ab0(int); };
extern IGetter_42_00425CA0* DAT_00b43cec_00425CA0;
extern ILookup_42_00425CA0* DAT_00b43d08_00425CA0;
struct C_42_00425CA0 {
    char pad[0xc];
    IObj_42_00425CA0* m0c;
    char pad2[0x44];
    int m54;
    bool FUN_00425ca0(IObj_42_00425CA0* o, bool create, bool check);
};
#pragma code_seg(".text$00425CA0")
bool C_42_00425CA0::FUN_00425ca0(IObj_42_00425CA0* o, bool create, bool check)
{
    IMgr_42_00425CA0* mgr = DAT_00b43cec_00425CA0->f11c();
    if (o == m0c)
        return false;
    ILookup_42_00425CA0* lk = DAT_00b43d08_00425CA0;
    IThing_42_00425CA0* t = lk->f38(o->GetID());
    if (check && t && t->fa4() != m54)
        return false;
    if (mgr->f24(o))
        return false;
    if (create) {
        void* m = operator new(0x10);
        X_42_00425CA0* x = m ? ((X_42_00425CA0*)m)->FUN_00424ab0(1) : 0;
        if (x)
            x->AddRef();
        bool r = x->f0c(o->GetID());
        x->Release();
        return r;
    }
    return true;
}
#pragma code_seg()



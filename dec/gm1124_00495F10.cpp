//@@block 00495F10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct B1 { bool v; };
struct IObj {
    virtual bool QI(uint id, void *out);
    virtual void AddRef();
    virtual void Release();
    V4
    virtual int v1c();
    virtual void v20(int *pos);
    V4 V4 V1 V1 V1
    virtual int v50();
};
struct ARef { IObj *p; void *AsPP(); };
struct IOccu { V4 V1 virtual bool v14(); };
struct IMsg {
    V4
    virtual uint v10();
    V4
    virtual int v24();
    virtual int *v28();
    V1 V1 V1
    virtual int v38();
    virtual int *v3c();
    V1 V1 V1
    virtual int v4c();
    V4 V4 V4
    virtual IObj *v80();
};
struct IFind { V16 V16 V1 V1 V1 virtual int v8c(); };
struct IMgr8 { V4 V1 V1 virtual IFind *v18(int a, int b, int c); };
struct ISim { V64 V16 V4 V4 V4 V1 V1 V1 virtual void v17c(int a, int b, int *c, int *d); };
struct IOpt { V4 V1 V1 V1 virtual int v1c(int id); };
extern ISim *DAT_00b43cec;
extern IMgr8 *DAT_00b43d08;
extern IOpt *DAT_00b43cc4;
extern int DAT_00b43dd8;
extern int DAT_00b216fc;
struct Loader {
    int Process();
    void Pause();
    void Resume();
};
struct cSC4ModelMaker {
    char pad00[0x20];
    int m20;
    int m24;
    char pad28[0x44 - 0x28];
    char m44;
    char pad45[3];
    int m48;
    int m4c;
    char pad50[0xb8 - 0x50];
    char mb8;
    char padb9[3];
    Loader *mbc;
    char mc0;
    char padc1[2];
    char mc3;
    char padc4[0x10c - 0xc4];
    int m10c;
    int m110;
    bool DoMessage(IMsg *msg);
    char ApplyLotStateEffect(IObj *a, int b, int c, int d);
    void DoViewFilterChange(int *a, int *b);
    void DoBuildingCompletionChanged(int *a);
    void DoPostCityInit();
    void Do495970(B1 b);
    void DoOccupantDestroyed(int *a, bool b, int c);
    void DoOccupantCreated(int *a, bool b, int c);
    void Do494290(int *a, bool b, int c);
    void DoOccupantShown(int *a, bool b, int c);
    void DoOccupantRemoved(int *a, bool b, int c);
    void DoOccupantChanged(int *a, bool b, int c);
    void UpdateModelLoadRect();
    void DoZoomAndRotationChange(int a, int b, int c, int d);
    void DoOccupantMoved(int *a, bool b, int c);
    void DoViewTranslationChange();
    void UnloadUnnecessaryModels();
    void DoLightingChanged();
    void DoOccupantHilighted(int *a, int b, int c);
    void DoLotStateChanged(IObj *a, int b, int c);
    char DoPropStateChanged(int *a, B1 b);
};
#pragma code_seg(".text$00495F10")
bool cSC4ModelMaker::DoMessage(IMsg *msg)
{
    IMsg *M = msg;
    switch (M->v10()) {
    case 0x26c63343:
        mc0 = 1;
        return true;
    case 0x09d8e0b6: {
        ARef ptr;
        ptr.p = 0;
        IObj *o = M->v80();
        if (o != 0 && o->QI(0x26bb767e, ptr.AsPP())) {
            int pos[3];
            int outa, outb;
            ptr.p->v20(pos);
            DAT_00b43cec->v17c(pos[0], pos[2], &outb, &outa);
            IFind *f = DAT_00b43d08->v18(outb, outa, 0);
            int x = 0;
            if (f != 0)
                x = f->v8c();
            ptr.p->v50();
            IObj *q = ptr.p;
            ApplyLotStateEffect(q, q->v1c(), x, x);
        }
        if (ptr.p != 0) {
            ptr.p->Release();
            return true;
        }
        break;
    }
    case 0x06cdb65b: {
        int *a = M->v28();
        DoViewFilterChange(a, M->v3c());
        return true;
    }
    case 0x26c63345:
        mc0 = 0;
        return true;
    case 0x2977ae2f:
        DoBuildingCompletionChanged(M->v28());
        return true;
    case 0x26d31ec1:
        DoPostCityInit();
        return true;
    case 0x49d968c4: {
        B1 b;
        b.v = M->v24() != 0;
        Do495970(b);
        return true;
    }
    case 0x99ef1141: {
        int *a = M->v28();
        DoOccupantDestroyed(a, M->v38() != 0, M->v4c());
        return true;
    }
    case 0x99ef1140: {
        int *a = M->v28();
        if (((IOccu *)a)->v14()) {
            DoOccupantCreated(a, M->v38() != 0, M->v4c());
            return true;
        }
        break;
    }
    case 0x86ad10ee:
        M->v38();
        if (mbc != 0) {
            mbc->Process();
            return true;
        }
        break;
    case 0x99ef1142: {
        int *a = M->v28();
        Do494290(a, M->v38() != 0, M->v4c());
        return true;
    }
    case 0x99ef1144: {
        int *a = M->v28();
        DoOccupantShown(a, M->v38() != 0, M->v4c());
        return true;
    }
    case 0x99ef1143: {
        int *a = M->v28();
        DoOccupantRemoved(a, M->v38() != 0, M->v4c());
        return true;
    }
    case 0x99ef1145: {
        int *a = M->v28();
        DoOccupantChanged(a, M->v38() != 0, M->v4c());
        return true;
    }
    case 0xa6b79602:
    case 0xa6b79620:
        if (m44 == 0 && DAT_00b43dd8 != 0) {
            int *p = M->v3c();
            int v0 = p[0];
            m10c = v0;
            m20 = v0;
            int v1 = p[1];
            m110 = v1;
            m24 = v1;
            return true;
        }
        break;
    case 0xa6b79601: {
        int *a = M->v28();
        int *b = M->v3c();
        if (m44 != 0) {
            m48 = b[0];
            m4c = b[1];
            return true;
        }
        UpdateModelLoadRect();
        DoZoomAndRotationChange(a[0], a[1], b[0], b[1]);
        return true;
    }
    case 0x99ef1146: {
        int *a = M->v28();
        DoOccupantMoved(a, M->v38() != 0, M->v4c());
        return true;
    }
    case 0xa6b79611:
        UpdateModelLoadRect();
        DoViewTranslationChange();
        return true;
    case 0xba44eb51:
        UnloadUnnecessaryModels();
        return true;
    case 0xc9da96ea:
        DoLightingChanged();
        return true;
    case 0xe6e85114: {
        int *a = M->v28();
        DoOccupantHilighted(a, M->v38(), M->v4c());
        return true;
    }
    case 0xcad61e00:
        mc3 = 1;
        if (mb8 != 0 && mbc != 0) {
            mbc->Pause();
            return true;
        }
        break;
    case 0xc9f775bb: {
        int v = DAT_00b43cc4->v1c(0x16);
        if (v < 0)
            v = 0;
        else if (v > 2)
            v = 2;
        DAT_00b216fc = v;
        return true;
    }
    case 0xe99b3d4d: {
        IObj *o = M->v80();
        IObj *ptr = 0;
        if (o != 0 && o->QI(0xe818fced, &ptr)) {
            int a = M->v24();
            int b = M->v38();
            M->v4c();
            DoLotStateChanged(ptr, a, b);
            ptr->Release();
            return true;
        }
        break;
    }
    case 0xead61e16:
        mc3 = 0;
        UpdateModelLoadRect();
        if (mb8 != 0 && mbc != 0)
            mbc->Resume();
        DoViewTranslationChange();
        return true;
    case 0xe9c86ddb: {
        int *a = M->v28();
        B1 b;
        *(char *)&b = (char)M->v38();
        DoPropStateChanged(a, b);
        break;
    }
    }
    return true;
}
#pragma code_seg()











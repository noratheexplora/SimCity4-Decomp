//@@block 007BD9A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* cRZString_vtbl[];
void* op_new(unsigned);
void rz_free(void*);
struct RZStr {
    void* vt; char* b; char* e; char* c; int r;
    __forceinline RZStr() {
        char* p = (char*)op_new(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = cRZString_vtbl; r = 0;
    }
    __forceinline ~RZStr() { if (b) rz_free(b); }
};
struct RZStrB {
    void* vt; char* b; char* e; char* c; int r;
    __forceinline RZStrB() {
        b = 0; e = 0; c = 0;
        char* p = (char*)op_new(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = cRZString_vtbl; r = 0;
    }
    __forceinline ~RZStrB() { vt = cRZString_vtbl; if (b) rz_free(b); }
};
struct cIGZString { V4 V4 V4 V1 virtual void FromChar(const char*); };
struct Src3 { V1 V1 V1 virtual const char* Get3(); };
struct Src8 { V4 V4 virtual Src3* Get8(); };
struct SnapApp { V16 V16 V1 V1 virtual Src8* Get34(); };
struct SnapCity { V4 V1 virtual int Get5(); V4 V1 V1 virtual void Get12(RZStrB*); };
extern SnapCity* DAT_00b43cec;
extern SnapApp* DAT_00b43c94;
bool GetGraphicInfoForCurrentCity(RZStr*);
struct cSC4WinSnapshotAlbum { bool AddNewGraphic(int, RZStr*, RZStr*, RZStrB*, int, int); };
#pragma code_seg(".text$007BD9A0")
bool __stdcall FUN_007bd9a0(cSC4WinSnapshotAlbum* album, int a2, int a3)
{
    RZStr A;
    RZStr B;
    RZStrB C;
    GetGraphicInfoForCurrentCity(&B);
    int id;
    SnapCity* cur = DAT_00b43cec;
    if (cur != 0)
    {
        cur->Get12(&C);
        id = cur->Get5();
    }
    else
    {
        ((cIGZString*)&C)->FromChar((DAT_00b43c94->Get34()->Get8()->Get3()));
        id = 0x10000000;
    }
    bool r = album->AddNewGraphic(a2, &B, &A, &C, id, a3);
    return r;
}
#pragma code_seg()

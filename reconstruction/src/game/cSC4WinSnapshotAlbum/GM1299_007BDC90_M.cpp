// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BDC90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl op_new2(unsigned);
void __cdecl op_del2(void*);
struct SB2 {
    char* b; char* e; char* c;
    __forceinline SB2() : b(0), e(0), c(0) { b = (char*)op_new2(8); e = b; c = b + 8; *b = 0; }
    __forceinline ~SB2() { if (b) op_del2(b); }
};
struct Str2 : SB2 {
    virtual ~Str2() {}
    V4 V4 V4 virtual void Assign(int);
    int x;
    __forceinline Str2() { x = 0; }
};
struct SV2 { V4 V4 V4 V1 virtual void Assign(int); };
struct Svc2 { V4 V1 virtual int GetId(); V4 V1 V1 virtual void Fill(Str2*); };
struct B2 { V1 V1 V1 virtual int Id(); };
struct A2 { V4 V4 virtual B2* Get(); };
struct App2 { V16 V16 V1 V1 virtual A2* Get(); };
extern Svc2* DAT_00b43cec;
extern App2* DAT_00b43c94;
struct C2 {
    char GoToAlbum(Str2*, int, int);
    char F(int a);
};
#pragma code_seg(".text$007BDC90")
char C2::F(int a)
{
    Str2 s;
    int id;
    Svc2* svc = DAT_00b43cec;
    if (svc) {
        svc->Fill(&s);
        id = svc->GetId();
    } else {
        ((SV2*)&s)->Assign(DAT_00b43c94->Get()->Get()->Id());
        id = 0x10000000;
    }
    char r = GoToAlbum(&s, id, a);
    return r;
}
#pragma code_seg()














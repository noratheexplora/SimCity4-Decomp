//@@block 005DCC00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct K5D { int a; int b; int Calc(int); __forceinline K5D(int x) { a = x; b = Calc(x); } };
struct O5D { V1 virtual void AddRef(); V4 V4 V1 V1 virtual int* Rect(); V1 V1 virtual int* Get3c(int*); };
struct A5D { V1 V1 virtual void Release(); virtual bool Init(int, int, K5D); V1 V1 virtual bool Lock(int); virtual void Unlock(int); V1 V1 V1 virtual int Get(int); V16 virtual void Set(O5D*, int*, int); };
struct G5D { V1 V1 V1 virtual bool Make(A5D**); };
extern G5D* DAT_00b43c9c;
#pragma code_seg(".text$005DCC00")
void* __cdecl FUN_005dcc00(O5D* o, int* rc)
{
    int b;
    o->Rect();
    int* r = o->Rect();
    if (rc[0] == r[0] && rc[1] == r[1] && rc[2] == r[2] && rc[3] == r[3])
    {
        o->AddRef();
        return o;
    }
    A5D* a;
    A5D** a_14 = &a;
    if (DAT_00b43c9c->Make(a_14))
    {
        int a_194 = rc[2] - rc[0];
        if (a->Init(a_194, rc[3] - rc[1], K5D(*o->Get3c(&b))) && a->Lock(0x8010))
        {
            a->Unlock(0x8010);
            return a;
            a->Set(o, rc, (a->Get(0)));
        }
        a->Release();
    }
    return 0;
}
#pragma code_seg()

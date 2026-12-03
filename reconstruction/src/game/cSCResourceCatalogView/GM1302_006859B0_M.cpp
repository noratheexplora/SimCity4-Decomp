//@@block 006859B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

void* __cdecl RZAlloc78(unsigned);
void __cdecl RZFree78(void*);
struct BStr78 {
    char* b; char* e; char* c;
    __forceinline BStr78()
    {
        b = 0; e = 0; c = 0;
        char* p = (char*)RZAlloc78(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
    __forceinline ~BStr78() { if (b) RZFree78(b); }
};
struct RZString78 : BStr78 {
    virtual void V0();
    int x;
    __forceinline RZString78() { x = 0; }
    __forceinline ~RZString78() {}
};
struct Par78 { V4 V4 V4 virtual int S12(); };
struct SLBuf78 {
    int f0;
    Par78* f4;
    char pad[0x28];
    SLBuf78(int, int, int, int, int);
    ~SLBuf78();
};
struct Inner78 { V16 V16 V16 V4 V1 virtual void S53(int, int); };
struct Win78 {
    V1 V1 V1
    virtual Inner78* S3();
    V1
    virtual void S5(int, int);
    V16 V4 V4 V1 V1 V1
    virtual void S33();
    V1
    virtual void S35(int);
};
struct WCM78 { V16 V4 virtual Win78* S20(int, RZString78*, Par78*, int, int); };
WCM78* __cdecl RZWCM78();

#pragma code_seg(".text$006859B0")
void __stdcall CreateButton78(Win78** out, int a2, int a3, int a4, int a5)
{
    SLBuf78 buf(0, a3, a2, 1, 0);
    RZString78 str;
    Par78* c = *(Par78* volatile*)&buf.f4;
    if (c) {
        WCM78* w = RZWCM78();
        *out = w->S20(a4, &str, c, c->S12(), 0);
    } else {
        *out = RZWCM78()->S20(a4, &str, 0, 0, 0);
        (*out)->S3()->S53(0x1a, 0x10);
    }
    (*out)->S33();
    (*out)->S5(0x100, 1);
    (*out)->S5(0x200, 0);
    (*out)->S5(0x400, 0);
    (*out)->S35(a5);
}
#pragma code_seg()









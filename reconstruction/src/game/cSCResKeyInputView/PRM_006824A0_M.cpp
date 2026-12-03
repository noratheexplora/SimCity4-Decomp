//@@block 006824A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void* DAT_00a80810;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct G6_Str {
    void* vt; char* b; char* e; char* c; int f10;
    __forceinline G6_Str() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; vt = &DAT_00a80810; f10 = 0; }
    __forceinline ~G6_Str() { vt = &DAT_00a80810; if (b) FUN_0090cf63(b); }
};
struct G6_Obj { V4 V4 V4 virtual int F30(); };
struct G6_Win2 { V16 V16 V16 V4 V1 virtual void Fd4(int, int); };
struct G6_Win { V1 V1 V1 virtual G6_Win2* F0c(); };
struct G6_WCM { V4 V4 V1 V1 virtual G6_Win* Create(int, int, G6_Str*, G6_Obj*, int, int); };
G6_WCM* FUN_00913c72();
struct G6_Buf { char p0[4]; G6_Obj* f4; char rest[0x30 - 8]; G6_Buf(int, int, int, int, int); ~G6_Buf(); };
struct G6_View { void createButton(G6_Win** out, int a, int b, int id); };
#pragma code_seg(".text$006824A0")
void G6_View::createButton(G6_Win** out, int a, int b, int id)
{
    G6_Buf buf(0, b, a, 1, 0);
    G6_Str s;
    G6_Obj* c_33 = *(G6_Obj* volatile*)&buf.f4;
    if (c_33 != 0)
    {
        G6_WCM* w = FUN_00913c72();
        *out = w->Create(2, id, &s, c_33, c_33->F30(), 0);
    }
    else
    {
        G6_Win* w = FUN_00913c72()->Create(2, id, &s, 0, 0, 0);
        *out = w;
        w->F0c()->Fd4(0x1a, 0x10);
    }
}
#pragma code_seg()

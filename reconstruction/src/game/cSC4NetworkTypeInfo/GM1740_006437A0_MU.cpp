#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" unsigned __cdecl strlen(const char*);
#pragma intrinsic(strlen)
void __cdecl Del643_006437A0(void* p);
struct __declspec(novtable) IS643_006437A0 { virtual void v0_006437A0(); };
struct SI643_006437A0 { char* b; char* e; char* cap; void Init(const char* f, const char* l, const void* al);
    __forceinline SI643_006437A0(const char* p, const void* al) { b = 0; e = 0; cap = 0; Init(p, p + strlen(p), al); }
    __forceinline ~SI643_006437A0() { if (b) Del643_006437A0(b); } };
struct S643_006437A0 : IS643_006437A0, SI643_006437A0 {
    int x;
    __forceinline S643_006437A0(const char* p, const void* al) : SI643_006437A0(p, al), x(0) {}
    __forceinline ~S643_006437A0() {}
    virtual void v0_006437A0();
};
struct Ini643_006437A0 { V4 V4 V4 V1 virtual void Read(S643_006437A0* name, void* cb, void* ctx); };
extern "C" void __cdecl Cb642220_006437A0();
void __cdecl ReadBridge643_006437A0(void* c, void* tbl, int d);
struct T643_006437A0 { char pad[0x30]; char tbl[4]; void Load(Ini643_006437A0* ini, const char* s, void* c, int d); };
#pragma code_seg(".text$006437A0")
void T643_006437A0::Load(Ini643_006437A0* ini, const char* s, void* c, int d)
{
    {
        S643_006437A0 str(s, &s);
        ini->Read(&str, (void*)Cb642220_006437A0, tbl);
    }
    ReadBridge643_006437A0(c, tbl, d);
}
#pragma code_seg()

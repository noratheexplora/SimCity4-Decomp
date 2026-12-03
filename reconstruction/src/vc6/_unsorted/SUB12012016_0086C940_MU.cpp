// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef unsigned long ULONG;
typedef struct _GUID_0086C940 { unsigned long Data1; unsigned short Data2, Data3; unsigned char Data4[8]; } GUID;
extern "C" const GUID DSPROPSETID_EAX_ReverbProperties_0086C940;
struct IKsPropertySet_0086C940 {
    virtual long __stdcall QueryInterface(const GUID&, void**) = 0;
    virtual ULONG __stdcall AddRef() = 0;
    virtual ULONG __stdcall Release() = 0;
    virtual long __stdcall Get(const GUID&, ULONG, void*, ULONG, void*, ULONG, ULONG*) = 0;
    virtual long __stdcall Set(const GUID&, ULONG, void*, ULONG, void*, ULONG) = 0;
};
struct DSSample_0086C940 { char pad[0x44]; IKsPropertySet_0086C940* eax; };
#pragma code_seg(".text$0086C940")
extern "C" void SetEAXProp_0086C940(DSSample_0086C940* s, int level)
{
    if (s->eax) {
        float v = level * (1.0f / 32767.0f);
        s->eax->Set(DSPROPSETID_EAX_ReverbProperties_0086C940, 1, 0, 0, &v, 4);
    }
}
#pragma code_seg()
// submitted: wave9-b; model claude-opus-5-5

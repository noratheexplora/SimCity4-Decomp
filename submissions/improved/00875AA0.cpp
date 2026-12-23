// flags: o1
struct LVTarget {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual int vfn_0x20();
};

struct LV {
    char pad_0x00[0x20];
    LVTarget *target;
    int Fwd5AA0();
};

#pragma code_seg(".text$00875AA0")
int LV::Fwd5AA0()
{
    return target->vfn_0x20();
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 00875AA0
// cleaner: Isolate the forwarder with a typed target at offset 0x20 and a named virtual slot instead of a raw offset cast.

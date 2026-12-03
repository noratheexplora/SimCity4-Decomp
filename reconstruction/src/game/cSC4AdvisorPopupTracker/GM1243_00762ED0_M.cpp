//@@block 00762ED0
void __cdecl FUN_0090cf63(void *);
void __cdecl FUN_005e5620(void *);
struct I762ED0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct V762ED0 { int *p; void Dtor(); __forceinline ~V762ED0() { Dtor(); if (p) FUN_0090cf63(p); } };
struct R762ED0 { I762ED0 *i; __forceinline ~R762ED0() { if (i) i->Rel(); } };
struct C762ED0 {
    unsigned vp0, vp4; int p8, pc; V762ED0 v; R762ED0 r;
    __forceinline ~C762ED0() { vp0 = 0xab4968; vp4 = 0xab4954; }
    C762ED0 *D(unsigned flags);
};
#pragma code_seg(".text$00762ED0")
C762ED0 *C762ED0::D(unsigned flags)
{
    this->C762ED0::~C762ED0();
    if (flags & 1) FUN_005e5620(this);
    return this;
}
#pragma code_seg()






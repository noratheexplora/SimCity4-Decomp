struct VB0_0059F860 { virtual void a(); };
struct EffectsParser_0059F860 : virtual VB0_0059F860 {
    virtual void b(); char pad[0x4f4-12];
    EffectsParser_0059F860(); // 0x59EEC0
};
#pragma code_seg(".text$0059F860")
VB0_0059F860* FUN_0059f860_0059F860()
{
    return new EffectsParser_0059F860;
}
#pragma code_seg()

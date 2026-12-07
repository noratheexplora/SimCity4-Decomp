//@@block 00725AF0
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)
struct Key_00725AF0_00725AF0 { unsigned type, group, instance; Key_00725AF0_00725AF0(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {} };
struct Holder_00725AF0_00725AF0;
struct Exemplar_00725AF0_00725AF0 { virtual void v0_00725AF0(); virtual void AddRef(); virtual void Release(); virtual void v0c_00725AF0(); virtual void v10_00725AF0(); virtual void v14_00725AF0(); virtual void v18_00725AF0(); virtual Holder_00725AF0_00725AF0* AsHolder(); };
struct ResMgr_00725AF0_00725AF0 { virtual void v0_00725AF0(); virtual void v4(); virtual void v8_00725AF0(); virtual bool GetResource(const Key_00725AF0_00725AF0& key, unsigned iid, void** out, int a, int b); };
extern ResMgr_00725AF0_00725AF0* DAT_00b43ca8_00725AF0;
bool GetPropI_00725AF0_00725AF0(Holder_00725AF0_00725AF0* h, unsigned id, int& v);
bool GetPropF_00725AF0_00725AF0(Holder_00725AF0_00725AF0* h, unsigned id, float& v);
bool GetPropB_00725AF0_00725AF0(Holder_00725AF0_00725AF0* h, unsigned id, bool& v);
struct Obj_00725AF0_00725AF0 {
    char pad[0x54];
    int m54, m58, m5c; int pad60; float m64, m68, m6c;
    char pad70[0xcc - 0x70];
    int mcc; float md0, md4, md8;
    char paddc[0xf8 - 0xdc];
    float mf8, mfc, m100, m104, m108, m10c;
    bool m110; char p111[3];
    bool m114; char p115[3];
    float m118, m11c, m120;
    char pad124[0x164 - 0x124];
    float m164;
    void Load();
};
#pragma code_seg(".text$00725AF0")
void Obj_00725AF0_00725AF0::Load()
{
    Key_00725AF0_00725AF0 key(0x6534284a, 0x7a4a8458, 0x1a2fdb6b);
    Exemplar_00725AF0_00725AF0* ex;
    if (DAT_00b43ca8_00725AF0->GetResource(key, 0xa52160f5, (void**)&ex, 0, 0)) {
        Holder_00725AF0_00725AF0* h = ex->AsHolder();
        GetPropI_00725AF0_00725AF0(h, 0xa7607d70, m54);
        GetPropI_00725AF0_00725AF0(h, 0xa7607d71, m58);
        GetPropI_00725AF0_00725AF0(h, 0xa7607d72, m5c);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d73, m64);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d74, m68);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d75, m6c);
        GetPropI_00725AF0_00725AF0(h, 0xa7607d76, mcc);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d77, md0);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d78, md4);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d79, md8);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d86, m118);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d87, m11c);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d88, m120);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d7a, mf8);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d7b, mfc);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d7c, m100);
        if (GetPropF_00725AF0_00725AF0(h, 0xa7607d7d, m104))
            m104 *= 255.0f;
        GetPropF_00725AF0_00725AF0(h, 0xa7607d7e, m108);
        GetPropF_00725AF0_00725AF0(h, 0xa7607d7f, m10c);
        GetPropB_00725AF0_00725AF0(h, 0xa7607d80, m110);
        GetPropB_00725AF0_00725AF0(h, 0xa7607d81, m114);
        if (GetPropF_00725AF0_00725AF0(h, 0xa7607d89, m164))
            m164 = (float)tan(m164 * 0.0087266462f) * 0.5f;
        if (m54 <= 0)
            m54 = 1;
        if (m58 <= 0)
            m58 = 1;
        if (m68 < 0.0f)
            m68 = 0.0f;
        else if (m68 >= 1.0f)
            m68 = 1.0f;
        if (md0 < 0.0f)
            md0 = 0.0f;
        if (mfc < 0.0f)
            mfc = 0.0f;
        else if (mfc >= 1.0f)
            mfc = 1.0f;
        ex->Release();
    }
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5

//@@block 0042F4A0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
struct cIGlyphTexG_0042F4A0 { virtual void QI_0042F4A0(); virtual void AddRef(); virtual void Release(); VS16 VS1 virtual bool IsValid(); };
struct ARefG42_0042F4A0 {
    cIGlyphTexG_0042F4A0 *p;
    ARefG42_0042F4A0(cIGlyphTexG_0042F4A0 *q) : p(q) { if (p) p->AddRef(); }
    ARefG42_0042F4A0(const ARefG42_0042F4A0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~ARefG42_0042F4A0() { if (p) p->Release(); }
    ARefG42_0042F4A0 &operator=(const ARefG42_0042F4A0 &o);
};
struct GlyphSet42_0042F4A0 {
    char pad[0x14];
    cIGlyphTexG_0042F4A0 **textures;
    bool GetTextures(std::vector<ARefG42_0042F4A0> &out);
};
#pragma code_seg(".text$0042F4A0")
bool GlyphSet42_0042F4A0::GetTextures(std::vector<ARefG42_0042F4A0> &out)
{
    bool none = true;
    out.clear();
    for (int i = 0; i < 5; i++)
    {
        cIGlyphTexG_0042F4A0 *t = textures[i];
        if (t && t->IsValid())
        {
            out.push_back(ARefG42_0042F4A0(t));
            none = false;
        }
    }
    return !none;
}
#pragma code_seg()


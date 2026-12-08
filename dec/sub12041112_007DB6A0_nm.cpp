struct cIGZUnknown_7DB6A0 {
    virtual bool QueryInterface(unsigned long iid, void** out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct cISC4Renderer_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual long GetCaps(long which);
};
struct cGZPersistResourceKey_7DB6A0 {
    cGZPersistResourceKey_7DB6A0(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
    unsigned long type, group, instance;
};
struct cIGZPersistResourceManager_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual bool GetResource(const cGZPersistResourceKey_7DB6A0& key, unsigned long iid, void** out, long a, long b);
};
struct cISCPropertyHolder_7DB6A0;
struct cISCResExemplar_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cISCPropertyHolder_7DB6A0* AsPropertyHolder();
};
struct cIGZMessageTarget2_7DB6A0;
struct cIGZMessageServer2_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10();
    virtual bool AddNotification(cIGZMessageTarget2_7DB6A0* target, unsigned long msg);
};
struct cImage_7DB6A0 { float Min(); };
extern cISC4Renderer_7DB6A0* gRenderer_7DB6A0;
extern cIGZPersistResourceManager_7DB6A0* gResMan_7DB6A0;
extern cIGZMessageServer2_7DB6A0* gMsgServer_7DB6A0;
extern bool gNoLightmaps_7DB6A0;
void MakeBlankImage_7DB6A0(cImage_7DB6A0** img);
void LoadImage_7DB6A0(cImage_7DB6A0** img, unsigned long instance);

class cSC4LightingManager_7DB6A0 {
public:
    virtual void v00();
    cIGZMessageTarget2_7DB6A0* target() { return (cIGZMessageTarget2_7DB6A0*)((char*)this + 4); }
    bool Init();
    void ReadProperties();
    char p4[4];
    bool mInitialized;
    char p9[7];
    cISCPropertyHolder_7DB6A0* mProps;
    char p14[0xc4 - 0x14];
    cImage_7DB6A0* mImgA;
    cImage_7DB6A0* mImgB;
    cImage_7DB6A0* mImgC;
    cImage_7DB6A0* mImgD;
    float mMinC;
    char pd8[0x1d4 - 0xd8];
    bool mHighQuality;
};
//@@block 007DB6A0
#pragma code_seg(".text$007DB6A0")
bool cSC4LightingManager_7DB6A0::Init()
{
    if (mInitialized)
        return false;
    mHighQuality = gRenderer_7DB6A0->GetCaps(0xc) >= 2;
    cISCResExemplar_7DB6A0* res = 0;
    if (gResMan_7DB6A0->GetResource(cGZPersistResourceKey_7DB6A0(0x6534284a, 0xa9189cf0, 1), 0xa52160f5, (void**)&res, 0, 0)) {
        cISCPropertyHolder_7DB6A0* p = res->AsPropertyHolder();
        cISCPropertyHolder_7DB6A0* old = mProps;
        if (p != old) {
            if (p)
                ((cIGZUnknown_7DB6A0*)p)->AddRef();
            mProps = p;
            if (old)
                ((cIGZUnknown_7DB6A0*)old)->Release();
        }
    }
    ReadProperties();
    if (gNoLightmaps_7DB6A0) {
        MakeBlankImage_7DB6A0(&mImgA);
        MakeBlankImage_7DB6A0(&mImgB);
    } else {
        LoadImage_7DB6A0(&mImgA, 0x917660c);
        LoadImage_7DB6A0(&mImgB, 0x917660d);
        LoadImage_7DB6A0(&mImgC, 0x917660e);
        LoadImage_7DB6A0(&mImgD, 0x917660f);
        if (mImgC)
            mMinC = mImgC->Min();
    }
    cIGZMessageServer2_7DB6A0* ms = gMsgServer_7DB6A0;
    if (ms) {
        ms->AddNotification(target(), 0xc53d10aa);
        ms->AddNotification(target(), 0xc9f775bb);
        ms->AddNotification(target(), 0x2b96b3ea);
        ms->AddNotification(target(), 0xa6b79601);
        ms->AddNotification(target(), 0xea3b0af1);
        ms->AddNotification(target(), 0x6a3b0afd);
        ms->AddNotification(target(), 0x278e6003);
    }
    mInitialized = true;
    if (res)
        res->Release();
    return true;
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// improves: 007DB6A0

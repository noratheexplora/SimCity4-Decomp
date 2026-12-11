struct cIGZUnknown {
    virtual bool QueryInterface(unsigned long iid, void** out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};
struct cIStream : cIGZUnknown {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int GetA(); virtual int GetB();
};
class cAudio {
public:
    virtual void* d0();
    int pad4;
    cIStream* mpStream;
    int mA;
    int mB;
    char pad[0x3d - 0x14];
    bool mOpen;
    bool Open(cIGZUnknown* src);
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual bool Init();
};
// @place 00A643C0 ?Open@cAudio@@QAE_NPAUcIGZUnknown@@@Z
bool cAudio::Open(cIGZUnknown* src)
{
    if (mpStream) { cIStream* p = mpStream; mpStream = 0; p->Release(); }
    if (src->QueryInterface(0x20732180, (void**)&mpStream)) {
        mA = mpStream->GetA();
        mB = mpStream->GetB();
        if (Init()) { mOpen = true; return true; }
    }
    if (mpStream) { cIStream* p = mpStream; mpStream = 0; p->Release(); }
    return false;
}
// submitted: m1-a; model opus

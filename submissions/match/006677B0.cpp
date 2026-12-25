struct cIGZUnknown { virtual bool QueryInterface(unsigned long iid, void** out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct cIGZMessage2 : public cIGZUnknown {};
struct cIGZMessage2Standard : public cIGZMessage2
{
    virtual void vfn_0x0c();
    virtual unsigned long GetType();            // +0x10
    virtual void SetType(unsigned long type);   // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual unsigned long GetData1();           // +0x24
    virtual void vfn_0x28();
    virtual void SetData1(unsigned long data);  // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual unsigned long GetData2();           // +0x38
};
struct cSCExemplarCacheBase
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual bool vfn_0x3c(unsigned long instance, bool flag);
    virtual bool vfn_0x40(unsigned long instance, unsigned long group);
    char pad_0x04[0x24];
};
struct cIGZMessageTarget2 : public cIGZUnknown { virtual bool DoMessage(cIGZMessage2* message); };
struct cSCExemplarCache : public cSCExemplarCacheBase, public cIGZMessageTarget2 { virtual bool DoMessage(cIGZMessage2* message); };
#pragma code_seg(".text$006677B0")
bool cSCExemplarCache::DoMessage(cIGZMessage2* message)
{
    bool handled = false;
    cIGZMessage2Standard* standard = 0;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(&standard)))
        return false;
    switch (standard->GetType())
    {
    case 0x853d11f1:
        handled = vfn_0x40(standard->GetData1(), standard->GetData2());
        break;
    case 0x2537d4ed:
        handled = vfn_0x3c(standard->GetData1(), standard->GetData2() != 0);
        break;
    }
    standard->Release();
    return handled;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

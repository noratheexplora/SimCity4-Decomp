// cSC4AudioAmbienceManager_004E9870::DoEvent (004E9870)
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : object(0) {}
    cRZAutoRefCount(T *source) : object(source) { if (object) object->AddRef(); }
    ~cRZAutoRefCount() { if (object) object->Release(); }
    void **AsPPVoid();                                  // 0x4F20A0
    T *operator->() const { return object; }
    operator T *() const { return object; }
    T *object;
};
struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
// GZCOM string object, 0x14 bytes; both functions stay calls here
struct cRZString {
    void *vtable;
    char pad_0x04[0x10];
    cRZString();                                        // 0x578390
    ~cRZString();                                       // 0x414250
    cRZString &Sprintf(const char *format, ...);        // 0x90F574
};
struct cIGZSndEventData_004E9870 : cIGZUnknown {
    virtual void vfn_0x0c_004E9870(); virtual void vfn_0x10_004E9870(); virtual void vfn_0x14_004E9870(); virtual void vfn_0x18_004E9870();
    virtual void vfn_0x1c_004E9870(); virtual void vfn_0x20_004E9870();
    virtual int GetValue1();                            // +0x24
    virtual void vfn_0x28_004E9870(); virtual void vfn_0x2c_004E9870(); virtual void vfn_0x30_004E9870(); virtual void vfn_0x34_004E9870();
    virtual int GetValue2();                            // +0x38
    virtual void vfn_0x3c_004E9870(); virtual void vfn_0x40_004E9870(); virtual void vfn_0x44_004E9870(); virtual void vfn_0x48_004E9870();
    virtual int GetValue3();                            // +0x4c
    virtual void vfn_0x50_004E9870(); virtual void vfn_0x54_004E9870(); virtual void vfn_0x58_004E9870(); virtual void vfn_0x5c_004E9870();
    virtual void vfn_0x60_004E9870(); virtual void vfn_0x64_004E9870(); virtual void vfn_0x68_004E9870(); virtual void vfn_0x6c_004E9870();
    virtual void vfn_0x70_004E9870(); virtual void vfn_0x74_004E9870(); virtual void vfn_0x78_004E9870(); virtual void vfn_0x7c_004E9870();
    virtual cIGZUnknown *GetObject();                   // +0x80
};
struct cIGZSndEventStd_004E9870 : cIGZUnknown {
    virtual void vfn_0x0c_004E9870();
    virtual unsigned GetType();                         // +0x10
    virtual void vfn_0x14_004E9870();
    virtual cIGZSndEventData_004E9870 *GetData();                // +0x18
};
struct cFreshDimensionPlayer_004E9870 : cIGZUnknown {
    virtual bool LoadFreshnessScore(const cGZPersistResourceKey &key); // +0x0c
    virtual void vfn_0x10_004E9870(); virtual void vfn_0x14_004E9870(); virtual void vfn_0x18_004E9870();
    virtual void Stop();                                // +0x1c
    virtual void Refresh();                             // +0x20
    virtual void vfn_0x24_004E9870();
    virtual void Start();                               // +0x28
    virtual void SetState(int state);                   // +0x2c
    virtual void Fade(int duration, int volume, int stop); // +0x30
    virtual void vfn_0x34_004E9870(); virtual void vfn_0x38_004E9870(); virtual void vfn_0x3c_004E9870();
    virtual void SetVolume(int volume);                 // +0x40
    virtual void vfn_0x44_004E9870(); virtual void vfn_0x48_004E9870(); virtual void vfn_0x4c_004E9870(); virtual void vfn_0x50_004E9870();
    virtual void vfn_0x54_004E9870(); virtual void vfn_0x58_004E9870(); virtual void vfn_0x5c_004E9870(); virtual void vfn_0x60_004E9870();
    virtual void vfn_0x64_004E9870(); virtual void vfn_0x68_004E9870(); virtual void vfn_0x6c_004E9870();
    virtual void Enable(bool on);                       // +0x70
    virtual void SetPosition(int x, int z);             // +0x74
};
struct cAmbienceBase0_004E9870 { virtual void vfn_a_0x00_004E9870(); int field_0x04; int field_0x08; };
struct cIGZSndEventHandler_004E9870 {
    virtual void vfn_b_0x00_004E9870(); virtual void vfn_b_0x04_004E9870(); virtual void vfn_b_0x08_004E9870();
    virtual bool DoEvent(cIGZSndEventStd_004E9870 *event);       // +0x0c
};
struct cSC4AudioAmbienceManager_004E9870 : cAmbienceBase0_004E9870, cIGZSndEventHandler_004E9870 {
    // TODO(layout): only the event handler base at +0x0c is known here
    virtual bool DoEvent(cIGZSndEventStd_004E9870 *event);
    void DoOccupantEvent_004E9870(cIGZSndEventStd_004E9870 *event);       // 0x4E9490
};

#pragma code_seg(".text$004E9870")
bool cSC4AudioAmbienceManager_004E9870::DoEvent(cIGZSndEventStd_004E9870 *event)
{
    if (!event)
        return false;
    if (event->GetType() != 0x2a5b69c0)
    {
        cRZAutoRefCount<cIGZUnknown> target(event->GetData()->GetObject());
        if (!target)
            return false;
        cRZAutoRefCount<cFreshDimensionPlayer_004E9870> player;
        if (target->QueryInterface(0xdc1cf595, (void **)&player.object))
        {
            if (!player)
                return false;
            cRZAutoRefCount<cIGZSndEventData_004E9870> data;
            switch (event->GetType())
            {
            case 0x2a2c0393:
                player->Fade(3000, 0, 1);
                return true;
            case 0x2a2c0384:
                if (event->QueryInterface(0x65297976, data.AsPPVoid()))
                {
                    cGZPersistResourceKey key(data->GetValue1(), data->GetValue2(), data->GetValue3());
                    if (!player->LoadFreshnessScore(key))
                    {
                        cRZString text;
                        text.Sprintf("Error: cSC4AudioAmbienceLayer::DoEvent : Failed to load freshness score (%08x:%08x:%08x)\n",
                                     key.type, key.group, key.instance);
                    }
                }
                return true;
            case 0x0a414c5c:
                player->SetVolume(event->GetData()->GetValue1());
                return true;
            case 0x4a2c0389:
                player->Start();
                player->Stop();
                return true;
            case 0xea2d827c:
                player->SetPosition(event->GetData()->GetValue1(), event->GetData()->GetValue2());
                return true;
            case 0xea2c0390:
                player->Enable(event->GetData()->GetValue1() != 0);
                player->Refresh();
                return true;
            case 0x4a3da208:
                player->SetState(event->GetData()->GetValue1());
                return true;
            default:
                return false;
            }
        }
        return false;
    }
    DoOccupantEvent_004E9870(event);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

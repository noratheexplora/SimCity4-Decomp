//@@block 00510690
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct ResourceKey { uint32_t type, group, instance; };

class cRZVariant
{
public:
    cRZVariant();                                      // 0x009166D4
    ~cRZVariant();                                     // 0x00915EB5
    void RefUint32(uint32_t *values, uint32_t count);  // 0x00915014
private:
    char data[0x14];
};

class cISCPropertyHolder
{
public:
    V4(0) V4(1) V4(2)
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool AddProperty(uint32_t id, const cRZVariant *value, bool notify);
};

class cSC4OccupantGroupTemplate
{
public:
    uint32_t GetAutomatonClassID();             // 0x0051C3B0
    const cRZVariant *GetGroupIDVariant();      // 0x0051CD90
};

class cSC4OccupantGroupManager
{
public:
    V4(0) virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cSC4OccupantGroupTemplate *GetGroupTemplate(uint32_t id);
};

struct AutomatonExemplarData
{
    char pad_0x00[0x10];
    ResourceKey modelKey;                // +0x10
    char pad_0x1c[0x14];
    uint32_t exemplar;                   // +0x30
    bool alwaysVisible;                  // +0x34
    char pad_0x35[7];
    uint32_t occupantGroups[10];         // +0x3c
    uint8_t occupantGroupCount;          // +0x64
    char pad_0x65[3];
    uint32_t automatonGroup;             // +0x68
};

class cAutomatonBase
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6)
    virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void SetAutomataFlag(uint32_t flag, bool on);
    virtual void CheckAutomataFlag();
    virtual void vfn_0x80();
    virtual void SetOpacity(float opacity, float seconds);
    virtual void vfn_0x88(); virtual void vfn_0x8c();
    V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    virtual void SetPriority(uint8_t priority);
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    V4(11) V4(12) V4(13) V4(14) V4(15) V4(16)
    virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void SetAutomataGroup(cSC4OccupantGroupTemplate *group);
};
class cISC4Occupant
{
public:
    V4(0) virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISCPropertyHolder *AsPropertyHolder();
private:
    char pad_0x04[0x20 - 8];
};
class cSCBaseProperties
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void SetDefaultExemplar(uint32_t exemplar);
};
class cSC4Automaton : public cAutomatonBase, public cISC4Occupant, public cSCBaseProperties
{
public:
    void SetModelKey(const ResourceKey &key);   // 0x00510360
};

class cIGZCOM
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool GetClassObject(uint32_t classID, uint32_t interfaceID, void **object);
};
cIGZCOM *RZGetFramework();                      // 0x0090DDF1

class cISC4CitySituationManager
{
public:
    V4(0) V4(1) V4(2) V4(3)
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual bool IsSituationAvailable(uint32_t id);
    V4(5)
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual uint8_t GetMaxCSI();
    virtual uint32_t GetTrackedAutomataCount();
};
class cISC4City
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b)
    virtual void vfn_0xc0();
    virtual cISC4CitySituationManager *GetCitySituationManager();
};
extern cISC4City *gCity;                        // 0x00B43CEC
extern float gFadeInSeconds;                    // 0x00B21C84

class cSC4AutomataManager
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5)
    virtual void vfn_0x60();
    virtual AutomatonExemplarData *ChooseRandomExemplar(uint32_t group, int a, int b, int c);
    virtual void vfn_0x68(); virtual void vfn_0x6c();
    V4(7) V4(8) V4(9) V4(a)
    virtual AutomatonExemplarData *FindExemplarFromModelKey(const ResourceKey &key);
    virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual bool AdjustCountForAutomaton(uint8_t priority);
    cSC4Automaton *CreateAutomaton(uint32_t group, uint32_t flags, const ResourceKey &modelKey, AutomatonExemplarData *exemplar, uint8_t requestedPriority);
private:
    char pad_0x04[0x3c - 4];
    uint32_t mMaxAutomata;                      // +0x3c
    char pad_0x40[8];
    uint32_t mAutomataCount;                    // +0x48
    bool mAutomataEnabled;                      // +0x4c
    char pad_0x4d[0xa44 - 0x4d];
    uint32_t mDefaultGroup;                     // +0xa44
    uint32_t mDefaultClassID;                   // +0xa48
    char pad_0xa4c[0xa80 - 0xa4c];
    cSC4OccupantGroupManager *mGroupManager;    // +0xa80
};
#pragma code_seg(".text$00510690")
cSC4Automaton *cSC4AutomataManager::CreateAutomaton(uint32_t group, uint32_t flags, const ResourceKey &modelKey, AutomatonExemplarData *exemplar, uint8_t requestedPriority)
{
    cSC4Automaton *newAutomaton = 0;
    uint8_t priority = requestedPriority;
    if (priority < 0xff && gCity)
    {
        cISC4CitySituationManager *manager = gCity->GetCitySituationManager();
        if (manager && manager->IsSituationAvailable(group) && manager->GetTrackedAutomataCount() < manager->GetMaxCSI())
            priority = 0xfe;
    }
    if (priority == 0 && !mAutomataEnabled)
        return 0;
    if (mAutomataCount > mMaxAutomata && !AdjustCountForAutomaton(priority) && !(flags & 0x80) && priority < 0xff)
        return 0;

    if (!exemplar)
    {
        if (modelKey.instance)
            exemplar = FindExemplarFromModelKey(modelKey);
        else
            exemplar = ChooseRandomExemplar(group, 0, -1, -1);
    }

    cSC4OccupantGroupTemplate *groupTemplate;
    if (exemplar)
        groupTemplate = mGroupManager->GetGroupTemplate(exemplar->automatonGroup);
    else
        groupTemplate = mGroupManager->GetGroupTemplate(group);
    if (!groupTemplate)
        groupTemplate = mGroupManager->GetGroupTemplate(mDefaultGroup);
    uint32_t classID = groupTemplate ? groupTemplate->GetAutomatonClassID() : 0;
    if (!classID)
        classID = mDefaultClassID;

    RZGetFramework()->GetClassObject(classID, 0xa9b40f05, reinterpret_cast<void **>(&newAutomaton));
    if (newAutomaton)
    {
        cSC4Automaton *automaton = newAutomaton;
        automaton->SetPriority(priority);
        automaton->SetAutomataFlag(flags, true);
        if (modelKey.instance)
            automaton->SetModelKey(modelKey);
        else if (exemplar)
            automaton->SetModelKey(exemplar->modelKey);
        if (exemplar)
        {
            cISCPropertyHolder *properties = automaton->AsPropertyHolder();
            automaton->SetDefaultExemplar(exemplar->exemplar);
            cRZVariant groups;
            groups.RefUint32(exemplar->occupantGroups, exemplar->occupantGroupCount);
            properties->AddProperty(0xaa1dd396, &groups, false);
            if (exemplar->alwaysVisible)
                automaton->SetAutomataFlag(0x100000, true);
        }
        else if (groupTemplate)
        {
            const cRZVariant *groups = groupTemplate->GetGroupIDVariant();
            automaton->AsPropertyHolder()->AddProperty(0xaa1dd396, groups, false);
        }
        automaton->SetAutomataGroup(groupTemplate);
        automaton->SetOpacity(0.0f, 0.0f);
        automaton->SetOpacity(1.0f, gFadeInSeconds);
    }
    return newAutomaton;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

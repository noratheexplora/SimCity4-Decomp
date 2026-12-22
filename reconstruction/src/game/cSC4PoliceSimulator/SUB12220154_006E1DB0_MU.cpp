#include <list>
#include <algorithm>
// List allocator on the game's allocator service (allocate = 00413DD0, not inlined here).
template <class T> struct ServiceAllocator_006E1DB0 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef ServiceAllocator_006E1DB0<U> other; };
    ServiceAllocator_006E1DB0() {}
    ServiceAllocator_006E1DB0(const ServiceAllocator_006E1DB0 &) {}
    template <class U> ServiceAllocator_006E1DB0(const ServiceAllocator_006E1DB0<U> &) {}
    T *allocate(size_t count, const void *hint = 0);
    void deallocate(T *block, size_t count);
    size_t max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *place, const T &value) { new (place) T(value); }
    void destroy(T *place) { place->~T(); }
};
template <class T, class U> inline bool operator==(const ServiceAllocator_006E1DB0<T> &, const ServiceAllocator_006E1DB0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ServiceAllocator_006E1DB0<T> &, const ServiceAllocator_006E1DB0<U> &) { return false; }
class cISC4Occupant_006E1DB0 {
public:
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void vfn_0x0C_006E1DB0();
    virtual void vfn_0x10_006E1DB0();
    virtual void vfn_0x14_006E1DB0();
    virtual int GetInstance();            // +0x18
    virtual unsigned int GetType();       // +0x1c
};
class cGZMessage {
public:
    cGZMessage();                         // 009134D6
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void vfn_0x0C_006E1DB0(); virtual void vfn_0x10_006E1DB0();
    virtual void SetType(unsigned int type);   // +0x14
    virtual void vfn_0x18_006E1DB0(); virtual void vfn_0x1C_006E1DB0(); virtual void vfn_0x20_006E1DB0(); virtual void vfn_0x24_006E1DB0(); virtual void vfn_0x28_006E1DB0(); virtual void vfn_0x2C_006E1DB0(); virtual void vfn_0x30_006E1DB0(); virtual void vfn_0x34_006E1DB0(); virtual void vfn_0x38_006E1DB0(); virtual void vfn_0x3C_006E1DB0(); virtual void vfn_0x40_006E1DB0(); virtual void vfn_0x44_006E1DB0(); virtual void vfn_0x48_006E1DB0(); virtual void vfn_0x4C_006E1DB0(); virtual void vfn_0x50_006E1DB0(); virtual void vfn_0x54_006E1DB0(); virtual void vfn_0x58(); virtual void vfn_0x5C_006E1DB0(); virtual void vfn_0x60_006E1DB0(); virtual void vfn_0x64_006E1DB0(); virtual void vfn_0x68_006E1DB0(); virtual void vfn_0x6C_006E1DB0(); virtual void vfn_0x70_006E1DB0(); virtual void vfn_0x74_006E1DB0(); virtual void vfn_0x78_006E1DB0(); virtual void vfn_0x7C_006E1DB0(); virtual void vfn_0x80_006E1DB0();
    virtual void SetData(void *data);     // +0x84
    static void *operator new(unsigned int size);   // 009133DA
    char pad_0x04[0x28];   // TODO(layout): only the size (0x2c) is known
};
class cIGZMessageServer_006E1DB0 {
public:
    virtual void vfn_0x00_006E1DB0(); virtual void vfn_0x04_006E1DB0(); virtual void vfn_0x08_006E1DB0(); virtual void vfn_0x0C_006E1DB0();
    virtual void MessagePost(cGZMessage *message, int flags);   // +0x10
};
// TODO(layout): only the first and last members are used here
struct AnchorInfo_006E1DB0 { int container; int pad_0x04[6]; int pad_0x1c; };
class AnchorContainer_006E1DB0 {
public:
    virtual void vfn_0x00_006E1DB0(); virtual void vfn_0x04_006E1DB0(); virtual void vfn_0x08_006E1DB0(); virtual void vfn_0x0C_006E1DB0(); virtual void vfn_0x10_006E1DB0(); virtual void vfn_0x14_006E1DB0(); virtual void vfn_0x18_006E1DB0(); virtual void vfn_0x1C_006E1DB0(); virtual void vfn_0x20_006E1DB0(); virtual void vfn_0x24_006E1DB0(); virtual void vfn_0x28_006E1DB0(); virtual void vfn_0x2C_006E1DB0(); virtual void vfn_0x30_006E1DB0(); virtual void vfn_0x34_006E1DB0(); virtual void vfn_0x38_006E1DB0(); virtual void vfn_0x3C_006E1DB0(); virtual void vfn_0x40_006E1DB0(); virtual void vfn_0x44_006E1DB0(); virtual void vfn_0x48_006E1DB0(); virtual void vfn_0x4C_006E1DB0(); virtual void vfn_0x50_006E1DB0(); virtual void vfn_0x54_006E1DB0();
    virtual void vfn_0x58(int instance, unsigned int type);
};
class AnchorManager_006E1DB0 {
public:
    virtual void vfn_0x00_006E1DB0(); virtual void vfn_0x04_006E1DB0(); virtual void vfn_0x08_006E1DB0(); virtual void vfn_0x0C_006E1DB0(); virtual void vfn_0x10_006E1DB0(); virtual void vfn_0x14_006E1DB0(); virtual void vfn_0x18_006E1DB0(); virtual void vfn_0x1C_006E1DB0(); virtual void vfn_0x20_006E1DB0(); virtual void vfn_0x24_006E1DB0(); virtual void vfn_0x28_006E1DB0(); virtual void vfn_0x2C_006E1DB0(); virtual void vfn_0x30_006E1DB0(); virtual void vfn_0x34_006E1DB0(); virtual void vfn_0x38_006E1DB0(); virtual void vfn_0x3C_006E1DB0(); virtual void vfn_0x40_006E1DB0(); virtual void vfn_0x44_006E1DB0(); virtual void vfn_0x48_006E1DB0(); virtual void vfn_0x4C_006E1DB0(); virtual void vfn_0x50_006E1DB0(); virtual void vfn_0x54_006E1DB0(); virtual void vfn_0x58(); virtual void vfn_0x5C_006E1DB0(); virtual void vfn_0x60_006E1DB0(); virtual void vfn_0x64_006E1DB0(); virtual void vfn_0x68_006E1DB0(); virtual void vfn_0x6C_006E1DB0();
    virtual AnchorContainer_006E1DB0 *GetContainer(int id);   // +0x70
    virtual void vfn_0x74_006E1DB0(); virtual void vfn_0x78_006E1DB0(); virtual void vfn_0x7C_006E1DB0(); virtual void vfn_0x80_006E1DB0(); virtual void vfn_0x84_006E1DB0(); virtual void vfn_0x88_006E1DB0(); virtual void vfn_0x8C_006E1DB0(); virtual void vfn_0x90_006E1DB0(); virtual void vfn_0x94_006E1DB0(); virtual void vfn_0x98_006E1DB0(); virtual void vfn_0x9C_006E1DB0(); virtual void vfn_0xA0_006E1DB0(); virtual void vfn_0xA4_006E1DB0(); virtual void vfn_0xA8_006E1DB0(); virtual void vfn_0xAC_006E1DB0(); virtual void vfn_0xB0_006E1DB0(); virtual void vfn_0xB4_006E1DB0(); virtual void vfn_0xB8_006E1DB0(); virtual void vfn_0xBC_006E1DB0(); virtual void vfn_0xC0_006E1DB0(); virtual void vfn_0xC4_006E1DB0(); virtual void vfn_0xC8_006E1DB0();
    virtual bool Find(int instance, unsigned int type, AnchorInfo_006E1DB0 *info);   // +0xcc
};
typedef std::list<cISC4Occupant_006E1DB0 *, ServiceAllocator_006E1DB0<cISC4Occupant_006E1DB0 *> > OccupantList_006E1DB0;
class cSC4PoliceSimulator_006E1DB0 {
public:
    virtual void vfn_0x00_006E1DB0(); virtual void vfn_0x04_006E1DB0(); virtual void vfn_0x08_006E1DB0(); virtual void vfn_0x0C_006E1DB0(); virtual void vfn_0x10_006E1DB0(); virtual void vfn_0x14_006E1DB0(); virtual void vfn_0x18_006E1DB0(); virtual void vfn_0x1C_006E1DB0(); virtual void vfn_0x20_006E1DB0(); virtual void vfn_0x24_006E1DB0(); virtual void vfn_0x28_006E1DB0(); virtual void vfn_0x2C_006E1DB0(); virtual void vfn_0x30_006E1DB0(); virtual void vfn_0x34_006E1DB0(); virtual void vfn_0x38_006E1DB0(); virtual void vfn_0x3C_006E1DB0(); virtual void vfn_0x40_006E1DB0(); virtual void vfn_0x44_006E1DB0(); virtual void vfn_0x48_006E1DB0(); virtual void vfn_0x4C_006E1DB0(); virtual void vfn_0x50_006E1DB0(); virtual void vfn_0x54_006E1DB0();
    virtual bool IsPoliceStation(cISC4Occupant_006E1DB0 *occupant);   // +0x58
    virtual void vfn_0x5C_006E1DB0(); virtual void vfn_0x60_006E1DB0(); virtual void vfn_0x64_006E1DB0(); virtual void vfn_0x68_006E1DB0(); virtual void vfn_0x6C_006E1DB0(); virtual void vfn_0x70_006E1DB0(); virtual void vfn_0x74_006E1DB0(); virtual void vfn_0x78_006E1DB0(); virtual void vfn_0x7C_006E1DB0(); virtual void vfn_0x80_006E1DB0();
    virtual bool IsJail(cISC4Occupant_006E1DB0 *occupant);            // +0x84
    void UpdateJails();   // 006E1240
};
// The message target interface of the simulator sits 8 bytes into the object.
class PoliceMessageTarget_006E1DB0 {
public:
    void DoOccupantInserted(cISC4Occupant_006E1DB0 *occupant);
    void ProtectionOccupantInserted_006E1DB0(cISC4Occupant_006E1DB0 *occupant);   // 006F6610
    char pad_0x00[0x68];   // TODO(layout): only the members used here are known
    cIGZMessageServer_006E1DB0 *messageServer;
    AnchorManager_006E1DB0 *anchors;
    char pad_0x70[0xcc - 0x70];
    OccupantList_006E1DB0 jails;
    char pad_0xd0[0xf0 - 0xd0];
    OccupantList_006E1DB0 anchored;
};

#pragma code_seg(".text$006E1DB0")
void PoliceMessageTarget_006E1DB0::DoOccupantInserted(cISC4Occupant_006E1DB0 *occupant)
{
    ProtectionOccupantInserted_006E1DB0(occupant);
    if (occupant->GetType() != 0x278128a0)
        return;
    // TODO(layout): a cast because the two classes are declared apart here
    cSC4PoliceSimulator_006E1DB0 *simulator = reinterpret_cast<cSC4PoliceSimulator_006E1DB0 *>(reinterpret_cast<char *>(this) - 8);
    if (simulator->IsPoliceStation(occupant))
    {
        cGZMessage *message = new cGZMessage;
        if (message)
            message->AddRef();
        message->SetType(0xa949569a);
        message->SetData(simulator);
        messageServer->MessagePost(message, 0);
        message->Release();
    }
    if (simulator->IsJail(occupant))
    {
        int instance = occupant->GetInstance();
        occupant->AddRef();
        jails.push_back(occupant);
        AnchorInfo_006E1DB0 info;
        info.pad_0x1c = 0;
        if (anchors->Find(instance, 0xea56768a, &info) && anchors->GetContainer(info.container))
        {
            if (std::find(anchored.begin(), anchored.end(), occupant) == anchored.end())
            {
                occupant->AddRef();
                anchored.push_back(occupant);
            }
            AnchorInfo_006E1DB0 current;
            current.pad_0x1c = 0;
            if (anchors->Find(occupant->GetInstance(), 0xea56768a, &current))
                anchors->GetContainer(current.container)->vfn_0x58(occupant->GetInstance(), 0xea56768a);
        }
        simulator->UpdateJails();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

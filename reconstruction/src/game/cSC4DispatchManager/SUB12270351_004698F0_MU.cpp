//@@block 004698F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DVector3_004698F0 { float x, y, z; };
struct Int3_004698F0 { int a, b, c; };
struct cITerrain_004698F0 { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };          // +0x34
struct cIWorld_004698F0 { V64 V16 V4 virtual cITerrain_004698F0* GetTerrain(); };                         // +0x150
struct cIGroup_004698F0 { V4 V4 V1 V1 V1 virtual void Find(int, int*, Int3_004698F0*, int*, cS3DVector3_004698F0*); }; // +0x2c
struct cISC4Occupant_004698F0 { V1 virtual void AddRef(); virtual void Release(); V16 V1 V1 V1 virtual bool IsOccupantGroup(int); };    // +0x58
struct cIVehicle_004698F0 {
    V1 virtual void AddRef();                                   // +0x4
    V1 V1 V1
    virtual cISC4Occupant_004698F0* GetOccupant();                                        // +0x14
    V1 V16
    virtual unsigned short GetKind();                           // +0x5c
    virtual void SetFlags(unsigned short);                      // +0x60
    virtual void SetState(int);                                 // +0x64
    virtual int GetRoute();                                     // +0x68
    V1
    virtual void SetOwner(int);                                 // +0x70
    V4 V4 V1 V1
    virtual void SetDispatcher(void*);                          // +0x9c
};
struct Spawn_004698F0 { int kind; cS3DVector3_004698F0 pos; int pad_0x10; };
struct Pair { int a, b; int pad_0x8[3]; };
struct cIVehicleMgr_004698F0 {
    V16 V1
    virtual void Attach(cIVehicle_004698F0*, Pair*, Spawn_004698F0*, int, int);                     // +0x44
    virtual cIVehicle_004698F0* Create(int, Pair*, Spawn_004698F0*, int, int, Int3_004698F0*, int);          // +0x48
};
struct cITrack_004698F0 { V4 V4 V1 V1 V1 virtual void SetRoute(int); V1 virtual void SetKind(unsigned short); }; // +0x2c / +0x34
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount(T* other) : object(other) { if (object) object->AddRef(); }   // 0x004F20C0 (visible body, not byte-verified here)
    ~cRZAutoRefCount() { if (object) object->Release(); }
    T* operator->() const { return object; }
    T* object;
};
struct cDispatchView_004698F0 { int TrackOccupant(cISC4Occupant_004698F0*, int type, unsigned kind, int); };   // 0x46F240
struct Req_004698F0 {
    int id;
    int owner;                  // +0x4
    unsigned short flags;       // +0x8
    short pad_0xa;
    int track;                  // +0xc
    int pad_0x10;
    cS3DVector3_004698F0 pos;            // +0x14
    int group;                  // +0x20
    cIVehicle_004698F0* veh;             // +0x24
    cITrack_004698F0* tracker;           // +0x28
};
struct cRZMessage2Standard_004698F0 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1
    virtual void SetType(unsigned);                              // +0x14
    V4 V1
    virtual void SetId(int);                                     // +0x2c
    V4
    virtual void SetOwner(int);                                  // +0x40
    V16
    virtual void SetSender(void*);                               // +0x84
    cRZMessage2Standard_004698F0();                              // 0x9134D6
    static void* operator new(unsigned size);                    // 0x9133DA
    char pad_0x4[0x2c - 4];
};
struct cIQueue_004698F0 { V4 virtual void Post(cRZMessage2Standard_004698F0*, int); };       // +0x10
struct cSC4DispatchManager_004698F0 {
    V4 V4 V4 V1 V1 V1 virtual cIGroup_004698F0* GetDispatchSource_004698F0(int);           // +0x3c
    char dispatcher[0x14];      // +0x4
    cIQueue_004698F0* queue;             // +0x18
    cIWorld_004698F0* world;             // +0x1c
    char pad_0x20[8];
    cDispatchView_004698F0* view;        // +0x28
    bool BeginDispatch(Req_004698F0* p);
};
cIVehicleMgr_004698F0* FUN_0050cca0_004698F0(int);

#pragma code_seg(".text$004698F0")
bool cSC4DispatchManager_004698F0::BeginDispatch(Req_004698F0* p)
{
    cIGroup_004698F0* group = GetDispatchSource_004698F0(p->id);
    if (!group)
    {
        return false;
    }
    cS3DVector3_004698F0 position;
    position.x = p->pos.x;
    position.y = p->pos.y;
    position.z = p->pos.z;
    position.y = world->GetTerrain()->GetAltitude(position.x, position.z);
    int variant = 0;
    int kind = 0;
    Int3_004698F0 cell;
    cell.a = 0;
    cell.b = 0;
    cell.c = 0;
    group->Find(p->group, &kind, &cell, &variant, &position);
    {
        cIVehicleMgr_004698F0* vehicles = FUN_0050cca0_004698F0(kind);
        if (!vehicles)
        {
            return false;
        }
        cIVehicle_004698F0* veh = p->veh;
        if (!veh)
        {
            Spawn_004698F0 spawn;
            Pair key;
            spawn.kind = 1;
            spawn.pos = position;
            key.a = 0;
            key.b = p->group;
            veh = vehicles->Create(kind, &key, &spawn, variant, 0, &cell, 0xff);
            if (veh)
            {
                veh->AddRef();
                veh->SetDispatcher(dispatcher);
                p->veh = veh;
                veh->SetOwner(p->owner);
                veh->SetFlags(p->flags);
                veh->SetState(3);
                if (view)
                {
                    cRZAutoRefCount<cISC4Occupant_004698F0> occupant_004698F0(veh->GetOccupant());
                    int type;
                    if (occupant_004698F0->IsOccupantGroup(0x4202))
                    {
                        type = 0;
                    }
                    else if (occupant_004698F0->IsOccupantGroup(0x4303))
                    {
                        type = 0;
                    }
                    else
                    {
                        occupant_004698F0->IsOccupantGroup(0x4301);
                        type = 1;
                    }
                    p->track = view->TrackOccupant(veh->GetOccupant(), type, veh->GetKind(), 0);
                }
                if (p->tracker)
                {
                    p->tracker->SetKind(veh->GetKind());
                }
            }
            else
            {
                return false;
            }
        }
        else
        {
            veh->SetState(3);
            Spawn_004698F0 spawn;
            Pair key;
            spawn.kind = 1;
            spawn.pos = position;
            key.a = 0;
            key.b = 0;
            vehicles->Attach(veh, &key, &spawn, variant, 2);
            veh->SetDispatcher(dispatcher);
        }
    }
    if (p->veh && p->tracker)
    {
        p->tracker->SetRoute((p->veh->GetRoute()));
    }
    cRZMessage2Standard_004698F0* msg = new cRZMessage2Standard_004698F0;
    if (msg)
    {
        msg->AddRef();
    }
    msg->SetType(0xe94671eb);
    msg->SetSender(this);
    msg->SetId(p->id);
    msg->SetOwner(p->owner);
    queue->Post(msg, 0);
    msg->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

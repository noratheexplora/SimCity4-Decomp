#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V11 V4 V1 V1 V1 V4
struct cPosition { int x, y, z; };
struct cISC4Occupant { V1 V1 virtual void Release(); V4 V1 virtual void GetPosition(cPosition*); };
struct cISC4NetworkOccupant {
    V1 V1 virtual void Release(); V4 V1 V1
    V11 V11 V1 V1 V4 V4 V4 V1 V1 V1 virtual cISC4Occupant* AsOccupant();
};
struct cOccupantHolder { cISC4Occupant* p; void** AsPPVoid(); };
struct cNetworkOccupantHolder { cISC4NetworkOccupant* p; void** AsPPVoid(); };
struct cIGZUnknownSource { virtual bool QueryInterface(unsigned, void**); };
struct cIGZOccupantMessage {
    V1 V1 virtual void Release();
    V4 V1  virtual bool vfn_0x20();
    virtual unsigned vfn_0x24();
    V1 V1 V1 virtual bool vfn_0x34();
    virtual int vfn_0x38();
    V4 virtual unsigned char vfn_0x4c();
    V4 V4 V4 virtual cIGZUnknownSource* vfn_0x80();
};
struct cIGZMessage2 { virtual bool QueryInterface(unsigned, void**); V1 V1 V1 virtual unsigned GetType(); };
struct cISC4SoundPlayer {
    V4 V4 V4 V1 virtual void Play3D(unsigned, unsigned, cPosition*, int);
    virtual void Play(unsigned, unsigned);
    virtual void Play3DLoop(unsigned, unsigned, cPosition*, int);
};
struct cSC4OccupantSounds {
    char pad_0x00[0x18];
    cISC4SoundPlayer* sys;
    bool DoMessage(cIGZMessage2* msg);
};
#pragma code_seg(".text$004EEC10")
bool cSC4OccupantSounds::DoMessage(cIGZMessage2* msg)
{
    if (!sys)
        return false;
    if (!msg)
        return false;
    cIGZOccupantMessage* data = 0;
    msg->QueryInterface(0x65297976, (void**)&data);
    if (data)
    {
        cPosition pos; cPosition occupantPosition; cPosition addedPosition; cPosition loopPosition; cPosition removedPosition;
        unsigned id;
        switch (msg->GetType())
        {
            case 0x89f10866:
            {
                cNetworkOccupantHolder obj;
                id = data->vfn_0x24();
                bool has = data->vfn_0x34() ? data->vfn_0x38() != 0 : false;
                unsigned soundID = (data->vfn_0x4c() & 2) ? 0xEA62C800 : 0xAA62C82A;
                if (has)
                {
                    obj.p = 0;
                    data->vfn_0x80()->QueryInterface(0xa821ef94, obj.AsPPVoid());
                    if (!obj.p)
                        break;
                    obj.p->AsOccupant()->GetPosition(&pos);
                    occupantPosition = pos;
                    sys->Play3D(soundID, id, &occupantPosition, 0);
                    if (obj.p)
                        obj.p->Release();
                }
                else
                {
                    sys->Play(soundID, id);
                }
                break;
            }
            case 0x49e7b1e2:
            {
                cOccupantHolder obj;
                if (!data->vfn_0x80())
                    goto releaseDataLast;
                obj.p = 0;
                if (!data->vfn_0x80()->QueryInterface(0x26bb767e, obj.AsPPVoid()))
                {
                    releaseOccupant:
                    if (obj.p)
                        obj.p->Release();
                    releaseData:
                    if (data)
                        data->Release();
                    return false;
                }
                if (!sys)
                    goto releaseOccupant;
                obj.p->GetPosition(&pos);
                addedPosition = pos;
                sys->Play3D(0xc9dc0a61, (unsigned)obj.p, &addedPosition, 0);
                if (obj.p)
                    obj.p->Release();
                break;
            }
            case 0xa9f10e45:
            {
                cNetworkOccupantHolder obj;
                if (!data->vfn_0x80())
                    goto releaseDataLast;
                id = data->vfn_0x24();
                unsigned char flags = data->vfn_0x4c();
                obj.p = 0;
                data->vfn_0x80()->QueryInterface(0xa821ef94, obj.AsPPVoid());
                if (!obj.p)
                    break;
                if (!sys)
                {
                    obj.p->Release();
                    goto releaseData;
                }
                obj.p->AsOccupant()->GetPosition(&pos);
                loopPosition = pos;
                sys->Play3DLoop((flags & 2) ? 0xEA62C800 : 0xAA62C82A, id, &loopPosition, 0);
                if (obj.p)
                    obj.p->Release();
                break;
            }
            case 0xc9e7b1e8:
            {
                cOccupantHolder obj;
                if (!data->vfn_0x80())
                    goto releaseData;
                obj.p = 0;
                if (!data->vfn_0x80()->QueryInterface(0x26bb767e, obj.AsPPVoid()) || !sys)
                {
                    if (obj.p)
                        obj.p->Release();
                    releaseDataLast:
                    if (data)
                        data->Release();
                    return false;
                }
                if (!data->vfn_0x20())
                    goto releaseOccupant;
                bool has = data->vfn_0x24() != 0;
                obj.p->GetPosition(&pos);
                if (has)
                {
                    removedPosition = pos;
                    sys->Play3D(0x49e7b4b0, (unsigned)obj.p, &removedPosition, 0);
                }
                else
                {
                    sys->Play(0x49e7b4b0, (unsigned)obj.p);
                }
                if (obj.p)
                    obj.p->Release();
                break;
            }
        }
        if (data)
            data->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004EEC10

class cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned int iid, void** ppv);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};

template <class T> class cRZAutoRefCount
{
public:
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    void Reset()
    {
        T* p = mpObject;
        if (p)
        {
            mpObject = 0;
            p->Release();
        }
    }
protected:
    T* mpObject;
};

class cISC4SoundLoop_00564450 : public cIGZUnknown
{
public:
    virtual void v0C_00564450(); virtual void v10_00564450(); virtual void v14_00564450(); virtual void v18_00564450();
    virtual void v1C_00564450(); virtual void v20_00564450();
    virtual void Stop();
    virtual void v28_00564450(); virtual void v2C_00564450(); virtual void v30_00564450(); virtual void v34_00564450();
    virtual void v38_00564450();
    virtual bool IsFinished();
};

class cIGZMessageServer2_00564450
{
public:
    virtual void v00_00564450(); virtual void v04_00564450(); virtual void v08_00564450(); virtual void v0C_00564450();
    virtual void v10_00564450(); virtual void v14_00564450(); virtual void v18_00564450(); virtual void v1C_00564450();
    virtual void v20_00564450(); virtual void v24_00564450(); virtual void v28_00564450(); virtual void v2C_00564450();
    virtual void v30_00564450(); virtual void v34_00564450(); virtual void v38_00564450(); virtual void v3C_00564450();
    virtual void v40_00564450(); virtual void v44_00564450(); virtual void v48_00564450(); virtual void v4C_00564450();
    virtual void v50_00564450(); virtual void v54_00564450(); virtual void v58_00564450(); virtual void v5C_00564450();
    virtual void v60_00564450(); virtual void v64_00564450(); virtual void v68_00564450(); virtual void v6C_00564450();
    virtual void v70_00564450(); virtual void v74_00564450(); virtual void v78_00564450(); virtual void v7C_00564450();
    virtual void v80_00564450(); virtual void v84_00564450(); virtual void v88_00564450(); virtual void v8C_00564450();
    virtual void v90_00564450(); virtual void v94_00564450(); virtual void v98_00564450(); virtual void v9C_00564450();
    virtual void vA0_00564450();
    virtual void RemoveNotification(unsigned int messageType);
};

class cSC4ViewInputControlPlayerDrive_00564450
{
public:
    void EndInput();
protected:
    void StopDriving_00564450();

    char pad00[0x1c];
    cIGZMessageServer2_00564450* mpMS2;
    char pad20[0x40];
    cRZAutoRefCount<cIGZUnknown> mpDriveTarget;
    char pad64[0x28];
    cRZAutoRefCount<cISC4SoundLoop_00564450> mpEngineSound;
    cRZAutoRefCount<cISC4SoundLoop_00564450> mpIdleSound;
    cRZAutoRefCount<cISC4SoundLoop_00564450> mpSkidSound;
    cRZAutoRefCount<cISC4SoundLoop_00564450> mpHornSound;
    char pad9C[4];
    cRZAutoRefCount<cISC4SoundLoop_00564450> mpStartSound;
};

#pragma code_seg(".text$00564450")
void cSC4ViewInputControlPlayerDrive_00564450::EndInput()
{
    StopDriving_00564450();
    if (mpDriveTarget)
    {
        mpDriveTarget.Reset();
        mpMS2->RemoveNotification(0xab73510c);
    }
    if (mpStartSound)
    {
        if (!mpStartSound->IsFinished())
            mpStartSound->Stop();
    }
    if (mpEngineSound)
        mpEngineSound->Stop();
    if (mpIdleSound)
        mpIdleSound->Stop();
    if (mpSkidSound)
        mpSkidSound->Stop();
    if (mpHornSound)
        mpHornSound->Stop();
}
#pragma code_seg()
// submitted: wave9-a; model claude-opus-5-5

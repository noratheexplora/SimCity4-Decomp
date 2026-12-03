struct cIGZMessage2_004E1680 {
    virtual int QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
    virtual int Create(unsigned int, void**);
    virtual unsigned int GetType();
};

struct cSimClock_004E1680 {
    char pad[0xc];
    int mSpeed;
};
extern cSimClock_004E1680* gSimClock_004E1680;

struct cSoundRamp_004E1680 {
    float Update(float target);
};

extern const float kVolumeScale_004E1680;
void SetMasterVolume_004E1680(int volume);

class cSC4SoundPlayer_004E1680 {
public:
    bool HandleSpeedChange(cIGZMessage2_004E1680* msg);

    char pad0[0x108];
    float mBaseGain;
    char pad10c[0x114 - 0x10c];
    cSoundRamp_004E1680 mRamp;
    char pad115[0x134 - 0x115];
    float mUserVolume;
    float mSpeedGain;
    float* mSpeedGains;
};

#pragma code_seg(".text$004E1680")
bool cSC4SoundPlayer_004E1680::HandleSpeedChange(cIGZMessage2_004E1680* msg)
{
    if (msg->GetType() != 0xa6b79602)
        return false;
    float gain = mSpeedGains[gSimClock_004E1680->mSpeed];
    mSpeedGain = gain;
    SetMasterVolume_004E1680((int)(mRamp.Update(mUserVolume * mBaseGain * gain) * kVolumeScale_004E1680));
    return true;
}
#pragma code_seg()
// submitted: wave4-d; model claude-opus-5-5

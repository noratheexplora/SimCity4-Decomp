#include <list>
#include "cRZAutoRefCount.h"
struct cIGZUnknownLike {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct FocusData : cIGZUnknownLike {   // TODO(layout): message payload; slot names guessed
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual int HasFocus();   // +0x24
};
struct cIGZMessage2 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual FocusData *GetVoid1();   // +0x18
};
struct SoundStream {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void Pause();   // +0x24
};
struct Sound {
    char pad_0x0[0xc];
    SoundStream *stream;
    char pad_0x10[0x3c - 0x10];
    int pauseCount;
    char pad_0x40[0x50 - 0x40];
    int m50;
    char Stop(int fade);   // 0x004F8130
    int Resume();          // 0x004F9750
    int Pause()            // counterpart of Resume
    {
        if (++pauseCount == 1 && !m50)
        {
            Stop(0);
            stream->Pause();
        }
        return pauseCount;
    }
};
struct AudioConfig { int pad_0x0; bool enabled; int volume; };
struct cISC4App {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual AudioConfig *GetPreferences();   // +0x98
};
extern cISC4App *DAT_00b43c94;
class cSC4AudioSoundManager {
public:
    char pad_0x0[0x30];
    int m30;
    char pad_0x34[0x48 - 0x34];
    std::list<Sound *> sounds;
    char pad_0x4c[0x5c - 0x4c];
    int m5c;
    void SetMusicVolume(int volume);   // 0x004F7CB0
    bool _HandleFocusChangeEvent(cIGZMessage2 *msg);
};
#pragma code_seg(".text$004F99F0")
bool cSC4AudioSoundManager::_HandleFocusChangeEvent(cIGZMessage2 *msg)
{
    if (!msg || !m5c)
        return false;
    cRZAutoRefCount<FocusData> data(msg->GetVoid1());
    if (!data)
        return false;
    bool lost = !data->HasFocus();
    for (std::list<Sound *>::iterator it = sounds.begin(), end = sounds.end(); it != end; ++it)
    {
        Sound *sound = *it;
        if (lost)
            sound->Pause();
        else
            sound->Resume();
    }
    AudioConfig *cfg = DAT_00b43c94->GetPreferences();
    if (cfg->enabled && !lost)
        SetMusicVolume(cfg->volume);
    else
        SetMusicVolume(0);
    if (!lost)
        m30 = 50;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

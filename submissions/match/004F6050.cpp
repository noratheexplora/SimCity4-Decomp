#include <list>
struct tAudioInstance
{
    int field_0x0;
    int field_0x4;
    int field_0x8;
    int field_0xc;
    bool field_0x10;
    float field_0x14;
    tAudioInstance() : field_0x0(1), field_0x4(0x7fffffff), field_0x8(0), field_0xc(0), field_0x10(false), field_0x14(50.0f) {}
};
// one group of the audio scape manager; SetVolume 004F56B0 writes volumes[index] and returns volume
struct tGroup
{
    enum { kVolumeCount = 2 };

    char pad_0x00[0x28];
    std::list<tAudioInstance *> instances; // +0x28
    char pad_0x2c[0x34 - 0x28 - sizeof(std::list<tAudioInstance *>)];
    int instanceCount;                     // +0x34
    int volumes[kVolumeCount];             // +0x38, 1024 = full volume
    int targetVolumes[kVolumeCount];       // +0x40, OnTick 004F67C0 moves volumes towards them
    int volume;                            // +0x48

    bool Contains(const tAudioInstance *instance) const;                                      // 004F5970
    static bool StartInstance(int id, tAudioInstance *instance, bool field_0x10, int volume); // 004F5610
    int UpdateVolume()
    {
        volume = volumes[0];
        for (int i = 1; i < kVolumeCount; ++i)
            volume *= volumes[i];
        volume /= 1024;
        return volume;
    }
    bool AddInstance(const tAudioInstance *instance);
};
#pragma code_seg(".text$004F6050")
bool tGroup::AddInstance(const tAudioInstance *instance)
{
    if (!instance)
        return false;
    if (!Contains(instance)) {
        tAudioInstance *copy = new tAudioInstance;
        *copy = *instance;
        instances.push_back(copy);
        ++instanceCount;
        StartInstance(copy->field_0xc, copy, copy->field_0x10, UpdateVolume());
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

void __cdecl SNDSYS_entercritical_00864D10();
void __cdecl SNDSYS_leavecritical_00864D30();
extern int (__cdecl *DAT_00b107e4)(int *eventType);
struct cSC4AudioAEMSEventSystem_004E16F0
{
    char pad_0x00[0x24];
    int *eventHandles;
    bool StartSound(int eventType);
};
// Handles are kept one higher than the driver's, so that 0 means "not playing" (StopSound, 004E1740, subtracts the one).
inline int StartAEMSEvent(int eventType)
{
    SNDSYS_entercritical_00864D10();
    int handle = DAT_00b107e4(&eventType) + 1;
    SNDSYS_leavecritical_00864D30();
    if (handle <= 0)
        return 0;
    return handle;
}
#pragma code_seg(".text$004E16F0")
bool cSC4AudioAEMSEventSystem_004E16F0::StartSound(int eventType)
{
    if (eventHandles[eventType] == 0)
    {
        eventHandles[eventType] = StartAEMSEvent(eventType);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft clamps an unsigned value with v != 0 (a no-op) and stores a negative handle; the original clamps the signed handle to 0

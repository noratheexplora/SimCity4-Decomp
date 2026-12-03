// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MidiChannel_008687D0 { char pad[0x20]; unsigned short flags; char pad2[0x80 - 0x22]; };
struct MidiDriver_008687D0 {
    char pad[0x1c];
    char state[0x64 - 0x1c];
    char seq[0xd8 - 0x64];
    void (__cdecl *reset)(void *state);
    char pad2[0x100 - 0xdc];
    int active;
};
extern MidiChannel_008687D0 *g_channels_B50AE4_008687D0;
extern MidiDriver_008687D0 *g_drivers_B50900_008687D0;
void __cdecl StopSequence_0086D5A0_008687D0(void *seq);
void __cdecl Release_0086C6D0_008687D0(int ch);
#pragma code_seg(".text$008687D0")
unsigned __cdecl ResetChannel_008687D0_008687D0(int ch)
{
    MidiChannel_008687D0 *c = &g_channels_B50AE4_008687D0[ch];
    MidiDriver_008687D0 *d = &g_drivers_B50900_008687D0[ch];
    d->reset(d->state);
    if (c->flags & 1)
        d->active = 0;
    else if (c->flags & 2)
        StopSequence_0086D5A0_008687D0(d->seq);
    if (c->flags & 0x10)
        Release_0086C6D0_008687D0(ch);
    return 0;
}
#pragma code_seg()
// submitted: wave5-b; model claude-opus-5-5

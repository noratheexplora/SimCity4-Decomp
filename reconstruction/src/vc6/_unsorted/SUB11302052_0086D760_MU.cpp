// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MssDriver_0086D760_0086D760 { char pad[0xbc]; int handle; char pad2[0xe0 - 0xc0]; void (__cdecl *fn)(int, int); char pad3[0x104 - 0xe4]; };
extern MssDriver_0086D760_0086D760 *DAT_00b50900_0086D760_0086D760;
#pragma code_seg(".text$0086D760")
unsigned int __cdecl FUN_0086d760_0086D760(int idx, unsigned int arg)
{
    MssDriver_0086D760_0086D760 *d = &DAT_00b50900_0086D760_0086D760[idx];
    if (d->fn != 0)
        d->fn(d->handle, arg);
    return 0;
}
#pragma code_seg()
// submitted: wave5-d; model claude-opus-5-5

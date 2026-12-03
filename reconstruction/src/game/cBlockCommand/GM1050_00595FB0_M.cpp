//@@block 00595FB0
extern void *FUN_005e55e0(unsigned n);
struct cCmd { static __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); } virtual void Run(); };
struct cLengthCmd : cCmd { virtual void Run(); };
struct cAmplitudeCmd : cCmd { virtual void Run(); };
struct cFrequencyCmd : cCmd { virtual void Run(); };
struct cShakeAspectCmd : cCmd { virtual void Run(); };
struct cTableCmd : cCmd { virtual void Run(); };
extern const char *DAT_00b0a3c8;
extern const char *DAT_00b0a3cc;
extern const char *DAT_00b0a3d0;
extern const char *DAT_00b0a3d4;
extern const char *DAT_00b0a3d8;
struct cBlockCommand {
    void RegisterCommand(const char *name, cCmd *c);
    void RegisterAll();
};
#pragma code_seg(".text$00595FB0")
void cBlockCommand::RegisterAll()
{
    RegisterCommand(DAT_00b0a3c8, new cLengthCmd);
    RegisterCommand(DAT_00b0a3cc, new cAmplitudeCmd);
    RegisterCommand(DAT_00b0a3d0, new cFrequencyCmd);
    RegisterCommand(DAT_00b0a3d4, new cShakeAspectCmd);
    RegisterCommand(DAT_00b0a3d8, new cTableCmd);
}
#pragma code_seg()





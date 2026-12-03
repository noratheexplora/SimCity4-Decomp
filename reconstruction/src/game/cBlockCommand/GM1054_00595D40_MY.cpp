//@@block 00595D40
void *FUN_005e55e0(unsigned n);
struct Cmd { int vt; };
struct cBlockCommand { void RegisterCommand(const char *name, Cmd *c); void RegisterAll_595D40(); };
extern const char *DAT_00b0a388;
extern const char *DAT_00b0a384;
extern const char *DAT_00b0a38c;
extern const char *DAT_00b0a390;
#pragma code_seg(".text$00595D40")
void cBlockCommand::RegisterAll_595D40()
{
    Cmd *c, *r;
    c = (Cmd *)FUN_005e55e0(4);
    if (c) { c->vt = 0xa9fbb8; r = c; } else r = 0;
    RegisterCommand(DAT_00b0a388, r);
    c = (Cmd *)FUN_005e55e0(4);
    if (c) { c->vt = 0xa9fba8; r = c; } else r = 0;
    RegisterCommand(DAT_00b0a384, r);
    c = (Cmd *)FUN_005e55e0(4);
    if (c) { c->vt = 0xa9fb98; r = c; } else r = 0;
    RegisterCommand(DAT_00b0a38c, r);
    c = (Cmd *)FUN_005e55e0(4);
    if (c) { c->vt = 0xa9fb88; r = c; } else r = 0;
    RegisterCommand(DAT_00b0a390, r);
}
#pragma code_seg()





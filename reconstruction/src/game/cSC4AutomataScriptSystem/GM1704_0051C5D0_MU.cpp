//@@block 0051C5D0
struct G4Lua_0051C5D0;
char __cdecl FUN_005fb630_0051C5D0(G4Lua_0051C5D0*, const char*, char*, int);
struct G4Out_0051C5D0 { char pad[0x58]; unsigned flags; };
struct G4Script_0051C5D0 {
    char pad[0x18]; G4Lua_0051C5D0* lua;
    bool FUN_0051c5d0(int ctx, G4Out_0051C5D0* out);
};
#pragma code_seg(".text$0051C5D0")
bool G4Script_0051C5D0::FUN_0051c5d0(int ctx, G4Out_0051C5D0* out)
{
    out->flags = 2;
    char b0 = 0;
    FUN_005fb630_0051C5D0(lua, "use_lot_facing", &b0, ctx);
    if (b0) out->flags |= 0x10; else out->flags &= ~0x10;
    char b1 = 0;
    FUN_005fb630_0051C5D0(lua, "use_lot_center", &b1, ctx);
    if (b1) out->flags |= 0x20; else out->flags &= ~0x20;
    char b2 = 0;
    FUN_005fb630_0051C5D0(lua, "ignore_lot", &b2, ctx);
    if (b2) out->flags |= 0x40; else out->flags &= ~0x40;
    char b3 = 0;
    FUN_005fb630_0051C5D0(lua, "transient", &b3, ctx);
    if (b3) out->flags |= 0x8; else out->flags &= ~0x8;
    char b4 = 0;
    FUN_005fb630_0051C5D0(lua, "ground_only", &b4, ctx);
    if (b4) out->flags |= 0x1000; else out->flags &= ~0x1000;
    char b5 = 0;
    FUN_005fb630_0051C5D0(lua, "destroy_automata", &b5, ctx);
    if (b5) out->flags |= 0x100; else out->flags &= ~0x100;
    char b6 = 0;
    FUN_005fb630_0051C5D0(lua, "follow_roads", &b6, ctx);
    if (b6) out->flags |= 0x80; else out->flags &= ~0x80;
    char b7 = 0;
    FUN_005fb630_0051C5D0(lua, "follow_rail", &b7, ctx);
    if (b7) out->flags |= 0x800; else out->flags &= ~0x800;
    char b8 = 0;
    FUN_005fb630_0051C5D0(lua, "persist_offscreen", &b8, ctx);
    if (b8) out->flags |= 0x200; else out->flags &= ~0x200;
    return true;
}
#pragma code_seg()

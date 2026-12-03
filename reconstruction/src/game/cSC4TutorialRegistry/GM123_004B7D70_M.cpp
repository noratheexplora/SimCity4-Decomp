struct G123_Lua_004B7D70 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G123_Reg_004B7D70 {
    char pad[0x18];
    G123_Lua_004B7D70 *lua;
    void Before_004B72C0();
    bool After_004B7720();
    bool SetLua(G123_Lua_004B7D70 *n);
};
#pragma code_seg(".text$004B7D70")
bool G123_Reg_004B7D70::SetLua(G123_Lua_004B7D70 *n)
{
    if (n == lua || n == 0)
        return false;
    Before_004B72C0();
    G123_Lua_004B7D70 *old = lua;
    if (n != old) {
        n->AddRef();
        lua = n;
        if (old)
            old->Release();
    }
    return After_004B7720();
}
#pragma code_seg()

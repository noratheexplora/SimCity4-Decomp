//@@block 005DC2E0
void *__cdecl G172_New_005E55E0(unsigned);
struct G172S_005DC2E0 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3();
    virtual bool S10(); virtual void S14();
    virtual bool S18(int a, int b); virtual bool S1c(); virtual void S20();
    virtual void v9(); virtual void v10();
    virtual void S2c(int x);
};
struct G172O_005DC2E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual G172S_005DC2E0* Get();
    G172O_005DC2E0* Ctor();
};
unsigned FUN_005dbf30(G172S_005DC2E0* s);
bool FUN_005dc1a0(G172S_005DC2E0* s, int x);
struct G172N_005DC2E0 : G172O_005DC2E0 { char pad[0x1dc - 4]; G172N_005DC2E0(); };
#pragma code_seg(".text$005DC2E0")
bool G172F_005DC2E0(int a, int b)
{
    bool r = false;
    G172S_005DC2E0* s = (new G172N_005DC2E0)->Get();
    s->AddRef();
    if (s->S10())
    {
        s->S2c(a);
        if (!s->S18(0, 1))
            goto fail;
        {
            unsigned n = FUN_005dbf30(s);
            if (n < 0x3e || n > 0x41)
                goto fail;
        }
        r = FUN_005dc1a0(s, b);
        if (!s->S1c())
            return r;
        s->S20();
    fail:
        s->S14();
    }
    s->Release();
    return r;
}
#pragma code_seg()




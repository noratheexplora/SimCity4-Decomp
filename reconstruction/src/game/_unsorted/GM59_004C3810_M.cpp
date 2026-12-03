struct G59N_S_004C3810 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *S(); };
struct G59N_004C3810 { char pad[0x2c]; G59N_S_004C3810 *s; void F004C3810(int a, int b); };
bool __cdecl F005FD570(void *p, unsigned id, int a);
bool __cdecl F00603220(int a, void *p, unsigned id, int z);
#pragma code_seg(".text$004C3810")
void G59N_004C3810::F004C3810(int a, int b)
{
    void *p = s->S();
    if (!F005FD570(p, 0x899afbad, a))
        if (!F00603220(a, p, 0x8a416a99, 0))
            F005FD570(p, 0x20, a);
}
#pragma code_seg()
